#ifndef GRADE_MANAGER_H
#define GRADE_MANAGER_H

#include <vector>

class GradeManager {
private:
    std::vector<int> grades; // Stores all student grades

public:
    GradeManager();                       // Default constructor
    void addGrade(int grade);             // Push to end
    void removeAt(int index);             // Remove if index valid
    void updateGrade(int index, int newGrade); // Update if index valid
    int  countOccurrences(int grade) const;
    std::vector<int> findAllIndices(int grade) const;
    int  countBelow(int threshold) const;
    int  getSize() const;
    double getAverage() const;            // 0.0 if empty
    void clearGrades();                   // Remove all
};

#endif // GRADE_MANAGER_H
