#include "GradeManager.h"
#include <numeric>   // accumulate

GradeManager::GradeManager() = default;

void GradeManager::addGrade(int grade) {
    grades.push_back(grade);
}

void GradeManager::removeAt(int index) {
    if (index >= 0 && index < static_cast<int>(grades.size())) {
        grades.erase(grades.begin() + index);
    }
}

void GradeManager::updateGrade(int index, int newGrade) {
    if (index >= 0 && index < static_cast<int>(grades.size())) {
        grades[static_cast<std::size_t>(index)] = newGrade;
    }
}

int GradeManager::countOccurrences(int grade) const {
    int cnt = 0;
    for (int g : grades) if (g == grade) ++cnt;
    return cnt;
}

std::vector<int> GradeManager::findAllIndices(int grade) const {
    std::vector<int> idx;
    for (int i = 0; i < static_cast<int>(grades.size()); ++i) {
        if (grades[static_cast<std::size_t>(i)] == grade) idx.push_back(i);
    }
    return idx;
}

int GradeManager::countBelow(int threshold) const {
    int cnt = 0;
    for (int g : grades) if (g < threshold) ++cnt;
    return cnt;
}

int GradeManager::getSize() const {
    return static_cast<int>(grades.size());
}

double GradeManager::getAverage() const {
    if (grades.empty()) return 0.0;
    long long sum = std::accumulate(grades.begin(), grades.end(), 0LL);
    return static_cast<double>(sum) / static_cast<double>(grades.size());
}

void GradeManager::clearGrades() {
    grades.clear();
}
