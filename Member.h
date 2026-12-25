#ifndef MEMBER_H
#define MEMBER_H
#include <string>
using std::string;

class Member {
private:
    string id, name, phone, email, dateOfBirth, joinDate, trainerId;
    int planId;
public:
    Member();
    Member(string id, string name, string phone, string email,
           int planId, string dateOfBirth, string joinDate, string trainerId = "");
    string getId() const;
    string getName() const;
    string getPhone() const;
    string getEmail() const;
    int getPlanId() const;
    string getDateOfBirth() const;
    string getJoinDate() const;
    string getTrainerId() const;
    void setName(const string& value);
    void setPhone(const string& value);
    void setEmail(const string& value);
    void setPlanId(int value);
    void setTrainerId(const string& value);
};
#endif
