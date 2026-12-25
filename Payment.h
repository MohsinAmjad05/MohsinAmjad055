#ifndef PAYMENT_H
#define PAYMENT_H
#include <string>
using std::string;
class Payment {
private:
    string id, memberId, method, date, status; double amount;
public:
    Payment();
    Payment(string id, string memberId, double amount, string method, string date, string status);
    string getId() const; string getMemberId() const; double getAmount() const;
    string getMethod() const; string getDate() const; string getStatus() const;
    void setAmount(double value); void setMethod(const string& value); void setStatus(const string& value);
};
#endif
