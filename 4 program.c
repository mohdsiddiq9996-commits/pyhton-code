
#include <stdio.h>
#include <windows.h>

void printLine(const char *text) {
    while (*text) {
        printf("%c", *text++);
        fflush(stdout);
        Sleep(120);
    }
    printf("\n");
    Sleep(700);
}

int main() {
    system("cls");

    printLine("KUDIYONKA NASHA PIYARA NASHA SAB SA NASHEELA HAI");
    printLine("JISA DEXHO YAHA WOH HUSN KI BARISH MA GEELA HAI");
    printLine("ISHAK KA NAAM PE KARTE SABHI AB RAAS LEELA HAI...");
    printLine(" MAIN TO CHARACTER DHEELA HAI...");
    return 0;
}


