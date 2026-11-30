#include <iostream>
#include <iomanip>
using namespace std;

class Date {
private:
    int year;
    int month;
    int day;

    // 返回指定月份的天数。
    static int daysInMonth(int y, int m) {
        const int days[] = {0, 31, 28, 31, 30, 31, 30,
                            31, 31, 30, 31, 30, 31};
        bool leap = (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
        return days[m] + (m == 2 && leap ? 1 : 0);
    }

    static bool isValid(int y, int m, int d) {
        // 本程序约定年份范围为 1～9999。
        return y >= 1 && y <= 9999 && m >= 1 && m <= 12
            && d >= 1 && d <= daysInMonth(y, m);
    }

public:
    Date(int y = 1900, int m = 1, int d = 1)
        : year(y), month(m), day(d) {
        if (!isValid(y, m, d)) {
            cout << "Error: invalid date, use 1900-01-01\n";
            year = 1900;
            month = day = 1;
        }
    }

    // Init 必须显式调用；非法日期按题意重置为默认日期。
    void Init(int y, int m, int d) {
        if (!isValid(y, m, d)) {
            cout << "Error: invalid date, use 1900-01-01\n";
            y = 1900;
            m = d = 1;
        }
        year = y;
        month = m;
        day = d;
    }

    int getYear() const { return year; }
    int getMonth() const { return month; }
    int getDay() const { return day; }

    // 修改单个成员时，要检查修改后的完整日期。
    void setYear(int y) {
        if (isValid(y, month, day)) year = y;
        else cout << "Error: invalid year, date unchanged\n";
    }

    void setMonth(int m) {
        if (isValid(year, m, day)) month = m;
        else cout << "Error: invalid month, date unchanged\n";
    }

    void setDay(int d) {
        if (isValid(year, month, d)) day = d;
        else cout << "Error: invalid day, date unchanged\n";
    }

    void display() const {
        char oldFill = cout.fill('0');
        cout << setw(4) << year << '-' << setw(2) << month
             << '-' << setw(2) << day << '\n';
        cout.fill(oldFill);
    }

    int calWeekday() const {
        int y = year, m = month;
        // 1、2 月按上一年的 13、14 月计算，不修改对象本身。
        if (m <= 2) {
            --y;
            m += 12;
        }
        return (day + 2 * m + 3 * (m + 1) / 5 + y
                + y / 4 - y / 100 + y / 400 + 1) % 7;
    }

    // 选做功能：判断闰年、推算明天。
    bool isLeapYear() const {
        return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
    }

    void nextDay() {
        if (year == 9999 && month == 12 && day == 31) {
            cout << "Error: next day is out of range\n";
            return;
        }
        if (++day > daysInMonth(year, month)) {
            day = 1;
            if (++month > 12) {
                month = 1;
                ++year;
            }
        }
    }
};

int main() {
    int y, m, d;
    if (!(cin >> y >> m >> d)) return 0;

    Date date(y, m, d);
    const char* weekdays[] = {"星期日", "星期一", "星期二", "星期三",
                              "星期四", "星期五", "星期六"};
    cout << "Date: ";
    date.display();
    cout << "Weekday: " << weekdays[date.calWeekday()] << '\n';
    return 0;
}
