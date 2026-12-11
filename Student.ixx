/**
* @file student.ixx
* @brief Реализация класса Student
*/

module;
export module Student;
import std;

export class Student {
private:
  std::string name;         // ФИО
  std::vector<int> marks;   // оценки
public:
  Student() = default;
  Student(const std::string studentName, const int studentMarkCount) : name(std::move(studentName)), marks(studentMarkCount, 0) {};
  Student(const std::string studentName, const int studentMarkCount, const std::vector<int> studentMarks) : name(std::move(studentName)), marks(std::move(studentMarks)) {};
  
  std::string getName() const { return name; }
  int getMark(int index) const { return marks.at(index); }
  double getAverage() const {
    if (marks.empty()) return 0.0;
    double sum{};
    for (auto mk : marks) sum += mk;
    return sum / marks.size();
  };
  void setName(std::string studentName) {
    name = std::move(studentName);
  };
  void setMark(int mark, int index) {
    if (index > marks.size()) return;
    marks.at(index) = mark;
  };
};
