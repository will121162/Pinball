# Pinball
This is a software project with multiple steps, with the ultimate goal of writing the embedded code for a pinball machine. This makes use of classes and simple data structures.

this also opens the option for post game analysis, given the simulation and the embedded solution write /will write to a mysql server with session specific metrics.

## current tasks:
the knowledge required to effectively implement the queue using embedded C++ (memory management) has lead me to progress my knowledge using my boot camp of choice: 
- https://www.boot.dev/courses/learn-c
- https://www.boot.dev/courses/learn-memory-management-c
- my progress on these courses can be found here:
- https://www.boot.dev/u/will121162
 
on revision of existing embedded projects, I'm not sure an entire course is required, key topics will be undertaken but course completion is not a requirement for progressing embedded code.

## SQL schema;
```sql
+-------------+-------------+------+-----+---------+----------------+
| Field       | Type        | Null | Key | Default | Extra          |
+-------------+-------------+------+-----+---------+----------------+
| session_id  | int         | NO   | PRI | NULL    | auto_increment |
| player_name | varchar(50) | NO   |     | NULL    |                |
+-------------+-------------+------+-----+---------+----------------+
2 rows in set (0.00 sec)

mysql> describe events;
+------------+-----------+------+-----+-------------------+-------------------+
| Field      | Type      | Null | Key | Default           | Extra             |
+------------+-----------+------+-----+-------------------+-------------------+
| event_id   | int       | NO   | PRI | NULL              | auto_increment    |
| session_id | int       | NO   | MUL | NULL              |                   |
| pin_id     | int       | NO   |     | NULL              |                   |
| created_at | timestamp | YES  |     | CURRENT_TIMESTAMP | DEFAULT_GENERATED |
| event_time | text      | NO   |     | NULL              |                   |
+------------+-----------+------+-----+-------------------+-------------------+
5 rows in set (0.01 sec)
```
NOTE: event_time type needs to change from text, anything can be put in there at the moment.

SQL specific functions;

SQL_init:
    initalises new session_id by uploading player name to 'sessions' table
    each session has a unique session_id

SQL_upload:
    sends game data from MC to mySQL sever such as;
        pin_id
        datetime

the python system example now works as expected, example sql data;
```sql
mysql> select * from events where session_id = 18 limit 5;
+----------+------------+--------+---------------------+----------------------------+
| event_id | session_id | pin_id | created_at          | event_time                 |
+----------+------------+--------+---------------------+----------------------------+
|     2221 |         18 |      2 | 2026-11-27 00:38:54 | 2026-11-27 00:38:54.648420 |
|     2222 |         18 |      3 | 2026-11-27 00:38:54 | 2026-11-27 00:38:54.648420 |
|     2223 |         18 |      7 | 2026-11-27 00:38:54 | 2026-11-27 00:38:54.648420 |
|     2224 |         18 |     50 | 2026-11-27 00:38:54 | 2026-11-27 00:38:54.648420 |
|     2225 |         18 |      1 | 2026-11-27 00:38:54 | 2026-11-27 00:38:54.690308 |
+----------+------------+--------+---------------------+----------------------------+

mysql> select * from sessions;
+------------+-------------+
| session_id | player_name |
+------------+-------------+
|         16 | test_user   |
|         17 | test_user   |
|         18 | test_user   |
+------------+-------------+
```

# embedded plan 

to use a ring buffer with static memory allocation to represent the FIFO queue used in the python example.
lack of knowledge in dynamic memory allocation as well as lack of requirement, leads to a static solution.

workarounds to cover the data structures will require research, and an introduction into general C, my knowledge is limited to Arduino c

consideration into SQL connection stability has been made, due to use of Ethernet (Olimex PoE ESP32) this has been reduced in severity.
thought was made to use a broker such as MQTT to retain SQL connection stability/ reliability

mega to interface and read pin triggers and paddle usage, ESP to communicate via UART to mega and then write to SQL via network
ESP to keep score, process score bord (additional table within sql server, TBD) as well as other possible features such as sevseg score display, all TBD.

# example pinball machine for holistic references
items listed 25, 100, 50 are typical pin class variables, where on activation the solenoid would pull down a concave 'wedge' and shoot the ball out in any direction.

items listed 1,2,3 would still use the pin class variables, although would not use a solenoid, this would just trigger digital high for points.

the area listed 'shoot again' will trigger a 'life lost' event, whereby an int var would reduce by 1. when that var == 0, game ends.
 - special events could increase this, for example, a set of pins holding high at the same time.
![img.png](img.png)


# electronics overview

given experience using embedded electronics for homelab, rc boats and other general electronic projects, I'm confident in the level of knowledge I have for this project.

## 'power' electronics

this project requires multiple voltages, from 3v3 to 24v. 


- the solenoids require 24V std at a 10% duty cycle (for every 1 second on, they require 9 seconds off to prevent over heating)
  - the solenoid flippers also require a PWM control to allow for the flippers to be held open without burning out.
  - they also require full power to give the ball a direct hit with the required power behind them
  - this leads me to design the transistors as follows;
    - 1000ms full power, followed by 10% duty cycle at 10ms on time, 90ms off (this is an initial consideration, hardware testing may change this) 
  - fly back diodes are inuse to protect the transistors and other sensitive electronics.

## digital electronics

- the ESP sources its power from the onboard PoE system
- the mega requires 5V in
- the digital inputs require 5V to trigger digital high on the mega
- to communicate via uart, a digital stepper is required to boost (and reduce) the voltage apropreately too and from the mega to ESP
  - this will be done with a TXS0108E 8-Bit Bi-Directional, Level-Shifting, Voltage Translator (https://www.ti.com/lit/ds/symlink/txs0108e.pdf)
- care needs to be taken to protect the digital electronics from EMI, given the high current solenoids. (estimated at 70~W)
  - conisderation into metalic casing for digital electronics


## wiring

### power
- there shall be a 24V power bus available for all solenoids
-there shall be a 5V power bus available for ancillary equipment such as LEDs possibly the analog 5V trigger mentioned bellow
### data
following the class methodology, the pins shall follow a standard wiring convention, with a shared 5V plane, and looping back to the mega to close the loop, triggering digital high
ideally, this shall also trigger the transistor high too, although if this proves too noisy, the transistor will be triggered by a seperate input, and use an analog 5V system exclusive of the signal trigger.


# links to key hardware selected

mega 2560: https://amzn.eu/d/02EOlbpS

ESP32 PoE: https://www.olimex.com/Products/IoT/ESP32/ESP32-POE/open-source-hardware

solenoid: https://eu.mouser.com/en/ProductDetail/Delta-Electronics/DSTL-0829-24?qs=7MVldsJ5UayPRUK34qrgHg%3D%3D&countryCode=GB&currencyCode=GBP

TXS0108E: https://www.ti.com/lit/ds/symlink/txs0108e.pdf