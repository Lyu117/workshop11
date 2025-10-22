#include "RecordManager.h"
#include <numeric>

int RecordManager::nextStudentID = 10001;   // init to 10001
int RecordManager::totalRecordsCreated = 0; // init to 0

RecordManager::RecordManager() = default;

int RecordManager::generateNextID() {
    int id = nextStudentID;
    ++nextStudentID;
    ++totalRecordsCreated;
    return id;
}

int RecordManager::addRecord(int grade) {
    int id = generateNextID();
    records.emplace_back(id, grade);
    return id;
}

void RecordManager::removeRecord(int studentID) {
    for (auto it = records.begin(); it != records.end(); ++it) {
        if (it->first == studentID) {
            records.erase(it);
            break;
        }
    }
}

bool RecordManager::updateGrade(int studentID, int newGrade) {
    for (auto &p : records) {
        if (p.first == studentID) {
            p.second = newGrade;
            return true;
        }
    }
    return false;
}

int RecordManager::getGrade(int studentID) const {
    for (const auto &p : records) {
        if (p.first == studentID) return p.second;
    }
    return -1;
}

std::pair<int,int> RecordManager::getRecord(int studentID) const {
    for (const auto &p : records) {
        if (p.first == studentID) return p;
    }
    return {-1, -1};
}

std::vector<int> RecordManager::findRecordsByGrade(int grade) const {
    std::vector<int> ids;
    for (const auto &p : records) {
        if (p.second == grade) ids.push_back(p.first);
    }
    return ids;
}

int RecordManager::countRecordsBelow(int threshold) const {
    int cnt = 0;
    for (const auto &p : records) if (p.second < threshold) ++cnt;
    return cnt;
}

std::vector<std::pair<int,int>> RecordManager::getRecordsAbove(int threshold) const {
    std::vector<std::pair<int,int>> out;
    for (const auto &p : records) if (p.second > threshold) out.push_back(p);
    return out;
}

int RecordManager::getSize() const {
    return static_cast<int>(records.size());
}

double RecordManager::getAverage() const {
    if (records.empty()) return 0.0;
    long long sum = 0;
    for (const auto &p : records) sum += p.second;
    return static_cast<double>(sum) / static_cast<double>(records.size());
}

void RecordManager::clearAllRecords() {
    records.clear();
}

int RecordManager::getTotalRecordsCreated() {
    return totalRecordsCreated;
}

int RecordManager::getNextStudentID() {
    return nextStudentID;
}
