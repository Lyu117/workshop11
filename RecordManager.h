#ifndef RECORD_MANAGER_H
#define RECORD_MANAGER_H

#include <utility>
#include <vector>

class RecordManager {
private:
    std::vector<std::pair<int,int>> records;   // {studentID, grade}
    static int nextStudentID;                  // next ID to assign
    static int totalRecordsCreated;            // ever created across all instances

public:
    RecordManager();                   // Default ctor

    // Static helpers / counters
    static int generateNextID();       // increments both static counters and returns new ID
    static int getTotalRecordsCreated();
    static int getNextStudentID();

    // Core CRUD / queries
    int  addRecord(int grade);         // returns assigned studentID
    void removeRecord(int studentID);  // no-op if not found
    bool updateGrade(int studentID, int newGrade); // true if updated
    int  getGrade(int studentID) const;            // -1 if not found
    std::pair<int,int> getRecord(int studentID) const; // {-1,-1} if not found

    std::vector<int> findRecordsByGrade(int grade) const; // return matched IDs
    int  countRecordsBelow(int threshold) const;
    std::vector<std::pair<int,int>> getRecordsAbove(int threshold) const;

    int  getSize() const;
    double getAverage() const;         // 0.0 if none
    void clearAllRecords();            // clear vector only (static counters persist)
};

#endif // RECORD_MANAGER_H
