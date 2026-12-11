/**
* @file studentgrades.cpp
* @brief Главный модуль для student.ixx
*/

import std;
import Student;

int main() {
	std::println("Students marks");
	std::println();
	
	std::vector<Student> students {
		{ "Johnson",3,{4,5,5} },
		{ "Peterson",3,{5,4,4} }
	};
	
	double groupSum{ 0 };
	for (const auto& student : students) {
		std::println("Name: {:s}, average mark: {:.2f}", student.getName(), student.getAverage());
		groupSum += student.getAverage();
	}
	if (!students.empty()) std::println("Group average mark: {:.2f}", groupSum / students.size());
	return 0;
}