#include "Member.h"
Member::Member() : planId(0) {}
Member::Member(string id, string name, string phone, string email, int planId,
               string dateOfBirth, string joinDate, string trainerId)
    : id(id), name(name), phone(phone), email(email), dateOfBirth(dateOfBirth),
      joinDate(joinDate), trainerId(trainerId), planId(planId) {}
string Member::getId() const { return id; }
string Member::getName() const { return name; }
string Member::getPhone() const { return phone; }
string Member::getEmail() const { return email; }
int Member::getPlanId() const { return planId; }
string Member::getDateOfBirth() const { return dateOfBirth; }
string Member::getJoinDate() const { return joinDate; }
string Member::getTrainerId() const { return trainerId; }
void Member::setName(const string& value) { name = value; }
void Member::setPhone(const string& value) { phone = value; }
void Member::setEmail(const string& value) { email = value; }
void Member::setPlanId(int value) { planId = value; }
void Member::setTrainerId(const string& value) { trainerId = value; }
