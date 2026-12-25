#ifndef GYM_MANAGEMENT_H
#define GYM_MANAGEMENT_H
#include <vector>
#include <string>
#include "Member.h"
#include "Trainer.h"
#include "MembershipPlan.h"
#include "Payment.h"
#include "Attendance.h"

class GymManagement {
private:
    std::vector<Member> members;
    std::vector<Trainer> trainers;
    std::vector<MembershipPlan> plans;
    std::vector<Payment> payments;
    std::vector<Attendance> attendanceRecords;
public:
    bool addMember(const Member& member);
    bool removeMember(const std::string& id);
    Member* findMember(const std::string& id);
    const std::vector<Member>& getMembers() const;
    bool addTrainer(const Trainer& trainer);
    bool addPlan(const MembershipPlan& plan);
    bool addPayment(const Payment& payment);
    bool addAttendance(const Attendance& attendance);
};
#endif
