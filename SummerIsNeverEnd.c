#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int is_leap_year(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int days_since_august(int day, int month, int year) {
    int days_in_month[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int days = 0;

    if (month >= 8) {
        for (int m = 8; m < month; m++) {
            days += days_in_month[m - 1];
            if (m == 2 && is_leap_year(year)) {
                days += 1;
            }
        }
        days += day;
    } else {
        for (int m = 8; m <= 12; m++) {
            days += days_in_month[m - 1];
            if (m == 2 && is_leap_year(year - 1)) {
                days += 1;
            }
        }
        for (int m = 1; m < month; m++) {
            days += days_in_month[m - 1];
            if (m == 2 && is_leap_year(year)) {
                days += 1;
            }
        }
        days += day;
    }
    return days;
}

int main() {
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    int day = tm->tm_mday;
    int month = tm->tm_mon + 1;
    int year = tm->tm_year + 1900;

    int august_days = days_since_august(day, month, year);

    printf("Made by Dani4kaa\n");
    printf("Only Monika.\n");
    printf("Today is %d August %d\n", august_days, month >= 8 ? year : year - 1);

    system("pause");

    return 0;
}