#include "Trainer.h"
Trainer::Trainer() {}
Trainer::Trainer(string id, string name, string speciality, string phone, string email, string joined)
 : id(id), name(name), speciality(speciality), phone(phone), email(email), joined(joined) {}
string Trainer::getId() const { return id; } string Trainer::getName() const { return name; }
string Trainer::getSpeciality() const { return speciality; } string Trainer::getPhone() const { return phone; }
string Trainer::getEmail() const { return email; } string Trainer::getJoined() const { return joined; }
void Trainer::setName(const string& v) { name = v; } void Trainer::setSpeciality(const string& v) { speciality = v; }
void Trainer::setPhone(const string& v) { phone = v; } void Trainer::setEmail(const string& v) { email = v; }
