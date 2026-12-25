#include "MembershipPlan.h"
MembershipPlan::MembershipPlan() : id(0), durationMonths(0), price(0) {}
MembershipPlan::MembershipPlan(int id, string name, int durationMonths, double price, string features)
 : id(id), durationMonths(durationMonths), price(price), name(name), features(features) {}
int MembershipPlan::getId() const { return id; } int MembershipPlan::getDurationMonths() const { return durationMonths; }
double MembershipPlan::getPrice() const { return price; } string MembershipPlan::getName() const { return name; }
string MembershipPlan::getFeatures() const { return features; }
void MembershipPlan::setName(const string& v) { name = v; } void MembershipPlan::setDurationMonths(int v) { durationMonths = v; }
void MembershipPlan::setPrice(double v) { price = v; } void MembershipPlan::setFeatures(const string& v) { features = v; }
