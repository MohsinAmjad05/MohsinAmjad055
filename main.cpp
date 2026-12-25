#include <iostream>
#include "GymManagement.h"

int main() {
    GymManagement gym;

    // Sample records for testing the C++ classes.
    gym.addPlan(MembershipPlan(1, "Monthly", 1, 3000, "Gym Access, Basic Training"));
    gym.addTrainer(Trainer("T001", "Amir Khan", "Strength Training", "0300-1111111", "amir@example.com", "2026-01-01"));
    gym.addMember(Member("M001", "Ali Khan", "0300-1234567", "ali@example.com", 1, "1998-05-12", "2026-12-01", "T001"));
    gym.addPayment(Payment("P001", "M001", 3000, "Cash", "2026-12-01", "Paid"));
    gym.addAttendance(Attendance("M001", "2026-12-23", "09:00", "Present"));

    std::cout << "===== IronPulse Gym Management - C++ Backend Test =====\n";
    std::cout << "Total members: " << gym.getMembers().size() << "\n";
    Member* member = gym.findMember("M001");
    if (member) {
        std::cout << "Member ID: " << member->getId() << "\n";
        std::cout << "Member Name: " << member->getName() << "\n";
        std::cout << "Phone: " << member->getPhone() << "\n";
    }
    std::cout << "\nC++ classes are working. Data is currently stored in RAM only.\n";
    return 0;
}
