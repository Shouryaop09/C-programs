#include <stdio.h>

// Function to check leap year
int isLeapYear(int year) {
    if((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        return 1;
    else
        return 0;
}

// Function to find day of 1st Jan of given year (0=Sunday, 1=Monday...)
int getFirstDay(int year) {
    int day = 1;
    // Formula for Gregorian calendar
    int d = (year * 365 + (year-1)/4 - (year-1)/100 + (year-1)/400) % 7;
    return d;
}

int main() {
    int year, i, j, month, daysInMonth, firstDay;
    char *months[] = {"January", "February", "March", "April", "May", "June",
                      "July", "August", "September", "October", "November", "December"};
    int monthDays[] = {31,28,31,30,31,30,31,31,30,31,30,31};

    printf("Enter the year: ");
    scanf("%d", &year);

    if(isLeapYear(year))
        monthDays[1] = 29;

    firstDay = getFirstDay(year);

    printf("\n\n\t\tCalendar for Year %d\n", year);

    for(month = 0; month < 12; month++) {
        daysInMonth = monthDays[month];

        printf("\n\n-------- %s %d --------\n", months[month], year);
        printf(" Sun Mon Tue Wed Thu Fri Sat\n");

        // Print spaces for first day
        for(i = 0; i < firstDay; i++)
            printf("    ");

        // Print days
        for(j = 1; j <= daysInMonth; j++) {
            printf("%4d", j);
            firstDay++;
            if(firstDay % 7 == 0)
                printf("\n");
        }
        if(firstDay % 7 != 0)
            printf("\n");
    }

    return 0;
}