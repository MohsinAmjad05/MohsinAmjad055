#include "Attendance.h"
Attendance::Attendance() {}
Attendance::Attendance(string memberId, string date, string checkInTime, string status)
 : memberId(memberId), date(date), checkInTime(checkInTime), status(status) {}
string Attendance::getMemberId() const { return memberId; } string Attendance::getDate() const { return date; }
string Attendance::getCheckInTime() const { return checkInTime; } string Attendance::getStatus() const { return status; }
void Attendance::setCheckInTime(const string& v) { checkInTime = v; } void Attendance::setStatus(const string& v) { status = v; }
