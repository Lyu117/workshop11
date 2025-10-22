#ifndef BROWSER_HISTORY_H
#define BROWSER_HISTORY_H

#include <stack>
#include <string>

class BrowserHistory {
private:
    std::stack<std::string> backHistory;  // stores previously visited pages
    std::string currentPage;              // tracks the current page

public:
    // Constructor: initialize currentPage to "home page"
    BrowserHistory();

    // To visit a page: push current page into backHistory, then update currentPage
    void visitPage(std::string url);

    // Go back to the most recent page in backHistory (if any)
    void goBack();

    // Whether there are existing pages in backHistory
    bool canGoBack() const;

    // Return the current page URL
    std::string getCurrentPage() const;

    // Return the number of pages in the back history
    int getBackHistorySize() const;
};

#endif // BROWSER_HISTORY_H
