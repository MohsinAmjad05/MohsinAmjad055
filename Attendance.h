#ifndef ATTENDANCE_H
#define ATTENDANCE_H
#include <string>
using std::string;
class Attendance {
private:
    string memberId, date, checkInTime, status;
public:
    Attendance();
    Attendance(string memberId, string date, string checkInTime, string status);
    string getMemberId() const; string getDate() const; string getCheckInTime() const; string getStatus() const;
    void setCheckInTime(const string& value); void setStatus(const string& value);
};
#endif
