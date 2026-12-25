#ifndef TRAINER_H
#define TRAINER_H
#include <string>
using std::string;
class Trainer {
private:
    string id, name, speciality, phone, email, joined;
public:
    Trainer();
    Trainer(string id, string name, string speciality, string phone, string email, string joined);
    string getId() const; string getName() const; string getSpeciality() const;
    string getPhone() const; string getEmail() const; string getJoined() const;
    void setName(const string& value); void setSpeciality(const string& value);
    void setPhone(const string& value); void setEmail(const string& value);
};
#endif
