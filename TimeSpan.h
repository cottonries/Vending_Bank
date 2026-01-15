#ifndef TIMESPAN_H_
#define TIMESPAN_H_
#include <string>
using namespace std;

class TimeSpan{

private:

//The TimeSpan class should implement the following member functions:
int hours() const; // return the number of hours as an int
int minutes() const; // return the number of minutes as an int
int seconds() const; // return the number of seconds as an int
void set_time(int hours, int minutes, int seconds); // set hours, minutes, seconds

public:

}
#endif;