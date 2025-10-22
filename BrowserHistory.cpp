#include "BrowserHistory.h"

BrowserHistory::BrowserHistory() : currentPage("home page") {}

void BrowserHistory::visitPage(std::string url) {
    // Save current page first, then move to the new page
    backHistory.push(currentPage);
    currentPage = std::move(url);
}

void BrowserHistory::goBack() {
    if (!backHistory.empty()) {
        currentPage = backHistory.top();
        backHistory.pop();
    }
    // If there's no history, do nothing
}

bool BrowserHistory::canGoBack() const {
    return !backHistory.empty();
}

std::string BrowserHistory::getCurrentPage() const {
    return currentPage;
}

int BrowserHistory::getBackHistorySize() const {
    return static_cast<int>(backHistory.size());
}
