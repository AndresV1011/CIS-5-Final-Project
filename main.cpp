// CIS 5 Final Project
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name: Andres Valenzuela
//

#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>

struct PracticeSession {
	std::string day;
	int minutes;
	int successfulShots;
};

int main();

void displayMenu();
void addSession(PracticeSession& session);
void displaySessions(PracticeSession sessions[], int count);
void displaySummary(PracticeSession session[], int count);
void saveToFile(PracticeSession sessions[], int count);

int main() {
	std::cout << "CIS 5 Final Project:\n";
	std::cout << "Tennis Practice Tracker\n";


	PracticeSession sessions[5];
	int count = 0;
	int choice;
	do {
		displayMenu();
		std::cout << "Enter your choice: ";
		std::cin >> choice;

		if (choice == 1) {
			if (count < 5) {
				addSession(sessions[count]);
				count++;
			}
			else {
				std::cout << "Maximum of 5 sessions reached.\n";
			}
		}
		else if (choice == 2) {
			displaySessions(sessions, count);
		}
		else if (choice == 3) {
			displaySummary(sessions, count);
		}
		else if (choice == 4) {
			saveToFile(sessions, count);
		}
		else if (choice == 5) {
			std::cout << "Thank you for using Tennis Practice Tracker!\n";
		}
		else {
			std::cout << "Invalid choice. Please try again.\b";
		}
	} while (choice != 5);
	return 0;
}

void displayMenu() {
	std::cout << "==== Tennis Practice Tracker ====\n";
	std::cout << "1. Add Practice Session\n";
	std::cout << "2. View Practice Sessions\n";
	std::cout << "3. View Practice Summary\n";
	std::cout << "4. Save Sessions to File\n";
	std::cout << "5. Exit\n";
}

void addSession(PracticeSession& session) {
	std::cout << "Enter the day of practice: ";
	std::cin >> session.day;

	std::cout << "Enter practice minutes: ";
	std::cin >> session.minutes;

	std::cout << "Enter successful shots: ";
	std::cin >> session.successfulShots;

	std::cout << "Practice session added successfully!\n";
}

void displaySessions(PracticeSession* sessions, int count) {
	if (count == 0) {
		std::cout << "No Practice Sessions Recorded.\n";
		return;
	}
	std::cout << "==== Practice Sessions ====\n";

	std::cout << std::left
		<< std::setw(15) << "Day"
		<< std::setw(15) << "Minutes"
		<< std::setw(15) << "Shots"
		<< "\n";

	std::cout << "--------------------\n";

	PracticeSession* ptr = &sessions[0];
	for (int i = 0; i < count; i++) {
		std::cout << std::left
			<< std::setw(15) << ptr[i].day
			<< std::setw(15) << ptr[i].minutes
			<< std::setw(15) << ptr[i].successfulShots
			<< "\n";
	}
}

void displaySummary(PracticeSession sessions[], int count) {
	if (count == 0) {
		std::cout << "No sessions available for a summary.\n";
		return;
	}
	int totalMinutes = 0;
	int totalShots = 0;

	for (int i = 0; i < count; i++) {
		totalMinutes += sessions[i].minutes;
		totalShots += sessions[i].successfulShots;
	}
	std::cout << "==== Practice Summary ====\n";
	std::cout << "Total sessions: " << count << "\n";
	std::cout << "Total practice minutes: " << totalMinutes << "\n";
	std::cout << "Total successful shots: " << totalShots << "\n";
	std::cout << "Average practice time: " << totalMinutes / count << " minutes\n";

	if (totalMinutes >= 150) {
		std::cout << "Great Job! You've practiced a lot!\n";
	}
	else {
		std::cout << "Keep practicing to improve your skills!\n";
	}


}

void saveToFile(PracticeSession sessions[], int count) {
	std::ofstream outputFile("TennisPractice.txt");
	if (outputFile.is_open()) {
		outputFile << "Tennis Practice Tracker\n";
		for (int i = 0; i < count; i++) {
			outputFile << "Day: " << sessions[i].day << "\n";
			outputFile << "Minutes: " << sessions[i].minutes << "\n";
			outputFile << "Successful Shots: " << sessions[i].successfulShots << "\n";
			outputFile << "------------------------\n";
		}
		outputFile.close();
		std::cout << "Practice sessions saved successfully!\n";
	}
	else {
		std::cout << "Error opening file.\n";
	}
}