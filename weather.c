#include <stdio.h>
#include <stdlib.h>

int main() {
    char city[50];
    char command[500];

    printf("Enter city name: ");
    scanf("%s", city);

    sprintf(command,
        "curl -k \"https://api.openweathermap.org/data/2.5/weather?q=%s&appid=022eb2493acf50a2106d8aff6f0ec870&units=metric\"",
        city
    );

    system(command);

    return 0;
}