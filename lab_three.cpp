#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double totalRevenue = 0.0;
    int openDaysCount = 0;
    int closedDaysCount = 0;
    double maxSales = 0.0;
    int bestDayNumber = 0;
    bool auditAborted = false;

    cout << fixed << setprecision(2);

    cout << "==================================================\n";
    cout << "        THE CAMPUS COFFEE CO. - SALES AUDIT       \n";
    cout << "==================================================\n";

    for (int day = 1; day <= 7; day++) {
        double currentSales = 0.0;

        cout << "Enter gross sales for Day " << day << " ($): ";
        cin >> currentSales;

        if (currentSales < 0) {
            cout << "--> [ALERT] Corrupted/negative entry detected (" << currentSales
                 << "). Aborting weekly audit immediately!\n";
            auditAborted = true;
            break;
        }

        if (currentSales == 0) {
            cout << "--> [INFO] Store was closed on Day " << day
                 << ". Skipping daily calculation.\n";
            closedDaysCount++;
            continue;
        }

        totalRevenue += currentSales;
        openDaysCount++;

        if (currentSales > maxSales) {
            maxSales = currentSales;
            bestDayNumber = day;
        }
    }

    cout << "\n---------------- WEEKLY AUDIT REPORT -------------\n";
    cout << "Days Evaluated        : " << openDaysCount << " active day(s) ";

    if (auditAborted) {
        cout << "(Audit aborted early)\n";
    } else {
        cout << "(" << closedDaysCount << " closed day skipped)\n";
    }

    cout << "Total Gross Revenue   : $" << totalRevenue << "\n";

    if (openDaysCount > 0) {
        double averageSales = totalRevenue / openDaysCount;
        cout << "Average Daily Sales   : $" << averageSales << "\n";
        cout << "Best Sales Day        : Day " << bestDayNumber << " with $" << maxSales << "\n";
    } else {
        cout << "Average Daily Sales   : $0.00\n";
        cout << "Best Sales Day        : None (no open days recorded)\n";
    }

    cout << "==================================================\n";

    return 0;
}