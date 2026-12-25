IRONPULSE C++ BACKEND - PHASE 1 (IN-MEMORY CLASS MODEL)

This phase creates C++ classes and stores sample records in vectors (RAM).
It does NOT yet connect the browser frontend to a server, and it does NOT use a database.

Compile with MinGW g++ from the backend folder:
  g++ -std=c++17 main.cpp Member.cpp Trainer.cpp MembershipPlan.cpp Payment.cpp Attendance.cpp GymManagement.cpp -o ironpulse.exe

Run on Windows:
  .\ironpulse.exe

If PowerShell blocks the command, use:
  .\ironpulse.exe

Expected output includes:
  Total members: 1
  Member ID: M001
  Member Name: Ali Khan

Next phase: add an HTTP API server, then update frontend/app.js to call that API using fetch().
