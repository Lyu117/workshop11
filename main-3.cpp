#include <iostream>
#include "RecordManager.h"

int main() {
    RecordManager rm;

    int id1 = rm.addRecord(85);
    int id2 = rm.addRecord(72);
    int id3 = rm.addRecord(90);

    std::cout << "IDs: " << id1 << " " << id2 << " " << id3 << "\n";
    std::cout << "Size: " << rm.getSize()
              << " Avg: " << rm.getAverage() << "\n";

    std::cout << "Grade(" << id2 << "): " << rm.getGrade(id2) << "\n";
    rm.updateGrade(id2, 76);
    std::cout << "Updated Grade(" << id2 << "): " << rm.getGrade(id2) << "\n";

    std::cout << "Below 80: " << rm.countRecordsBelow(80) << "\n";

    auto above = rm.getRecordsAbove(80);
    std::cout << "Above 80 records:";
    for (auto &p : above) std::cout << " {" << p.first << "," << p.second << "}";
    std::cout << "\n";

    rm.removeRecord(id1);
    std::cout << "After remove id1, size: " << rm.getSize() << "\n";

    auto same76 = rm.findRecordsByGrade(76);
    std::cout << "IDs with grade 76:";
    for (int id : same76) std::cout << " " << id;
    std::cout << "\n";

    std::cout << "Total ever created (static): "
              << RecordManager::getTotalRecordsCreated() << "\n";
    std::cout << "Next student ID will be: "
              << RecordManager::getNextStudentID() << "\n";

    rm.clearAllRecords();
    std::cout << "Cleared, size: " << rm.getSize()
              << " Avg: " << rm.getAverage() << "\n";
    return 0;
}
