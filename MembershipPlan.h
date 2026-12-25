#ifndef MEMBERSHIP_PLAN_H
#define MEMBERSHIP_PLAN_H
#include <string>
using std::string;
class MembershipPlan {
private:
    int id, durationMonths; double price; string name, features;
public:
    MembershipPlan();
    MembershipPlan(int id, string name, int durationMonths, double price, string features);
    int getId() const; int getDurationMonths() const; double getPrice() const;
    string getName() const; string getFeatures() const;
    void setName(const string& value); void setDurationMonths(int value);
    void setPrice(double value); void setFeatures(const string& value);
};
#endif
