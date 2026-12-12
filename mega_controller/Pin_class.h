// pin classes will be defined here

/*
python class for ref
class Pin:
    def __init__(self, num: int, state: bool, points: int | None, time):
        self.num = num #pin number on MC
        self.state = state # digital high or low
        self.points = points # number of points assigned to the pin (high scoring hard to get pins vs low scoring easy pins)
        self.time = time # date time of activation

*/

class Pin{
public:
    int num;
    bool state;
    unsigned long int time; // unsigned long to hold time in millis from game start, will get big, 3M6 is 1 hour in ms


    };