#include <iostream>
#include "BrowserHistory.h"

int main() {
    BrowserHistory bh;

    std::cout << "Start at: " << bh.getCurrentPage() << "\n";
    std::cout << "Back size: " << bh.getBackHistorySize() << "\n\n";

    bh.visitPage("https://www.google.com");
    std::cout << "Visit: " << bh.getCurrentPage()
              << " | back size: " << bh.getBackHistorySize() << "\n";

    bh.visitPage("https://www.youtube.com");
    std::cout << "Visit: " << bh.getCurrentPage()
              << " | back size: " << bh.getBackHistorySize() << "\n";

    if (bh.canGoBack()) {
        bh.goBack();
        std::cout << "Go back -> " << bh.getCurrentPage()
                  << " | back size: " << bh.getBackHistorySize() << "\n";
    }

    if (bh.canGoBack()) {
        bh.goBack();
        std::cout << "Go back -> " << bh.getCurrentPage()
                  << " | back size: " << bh.getBackHistorySize() << "\n";
    }

    // No history left; should do nothing
    bh.goBack();
    std::cout << "Final page: " << bh.getCurrentPage()
              << " | back size: " << bh.getBackHistorySize() << "\n";

    return 0;
}
