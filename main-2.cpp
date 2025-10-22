#include <iostream>
#include "GradeManager.h"

int main() {
    GradeManager gm;
    gm.addGrade(85);
    gm.addGrade(72);
    gm.addGrade(90);
    gm.addGrade(72);

    std::cout << "Size: " << gm.getSize() << "\n";
    std::cout << "Avg: " << gm.getAverage() << "\n";
    std::cout << "72 occurs: " << gm.countOccurrences(72) << "\n";

    auto idx = gm.findAllIndices(72);
    std::cout << "Indices of 72:";
    for (int i : idx) std::cout << " " << i;
    std::cout << "\n";

    gm.updateGrade(1, 76);
    gm.removeAt(0);
    std::cout << "After update/remove -> size: " << gm.getSize()
              << " avg: " << gm.getAverage() << "\n";

    std::cout << "Below 80: " << gm.countBelow(80) << "\n";
    gm.clearGrades();
    std::cout << "Cleared, size: " << gm.getSize() << " avg: " << gm.getAverage() << "\n";
    return 0;
}
