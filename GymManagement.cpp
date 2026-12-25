#include "GymManagement.h"
#include <algorithm>
bool GymManagement::addMember(const Member& m) {
    if (findMember(m.getId()) != nullptr) return false;
    members.push_back(m); return true;
}
bool GymManagement::removeMember(const std::string& id) {
    auto oldSize = members.size();
    members.erase(std::remove_if(members.begin(), members.end(), [&](const Member& m){ return m.getId() == id; }), members.end());
    return members.size() != oldSize;
}
Member* GymManagement::findMember(const std::string& id) {
    for (auto& m : members) if (m.getId() == id) return &m;
    return nullptr;
}
const std::vector<Member>& GymManagement::getMembers() const { return members; }
bool GymManagement::addTrainer(const Trainer& t) {
    for (const auto& x : trainers) if (x.getId() == t.getId()) return false;
    trainers.push_back(t); return true;
}
bool GymManagement::addPlan(const MembershipPlan& p) {
    for (const auto& x : plans) if (x.getId() == p.getId()) return false;
    plans.push_back(p); return true;
}
bool GymManagement::addPayment(const Payment& p) {
    for (const auto& x : payments) if (x.getId() == p.getId()) return false;
    payments.push_back(p); return true;
}
bool GymManagement::addAttendance(const Attendance& a) { attendanceRecords.push_back(a); return true; }
