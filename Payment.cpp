#include "Payment.h"
Payment::Payment() : amount(0) {}
Payment::Payment(string id, string memberId, double amount, string method, string date, string status)
 : id(id), memberId(memberId), method(method), date(date), status(status), amount(amount) {}
string Payment::getId() const { return id; } string Payment::getMemberId() const { return memberId; }
double Payment::getAmount() const { return amount; } string Payment::getMethod() const { return method; }
string Payment::getDate() const { return date; } string Payment::getStatus() const { return status; }
void Payment::setAmount(double v) { amount = v; } void Payment::setMethod(const string& v) { method = v; }
void Payment::setStatus(const string& v) { status = v; }
