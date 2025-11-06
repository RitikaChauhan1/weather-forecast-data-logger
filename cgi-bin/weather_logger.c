#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "weather_log.txt"

typedef struct {
    char date[20];
    float temperature;
    float humidity;
    float windSpeed;
    char condition[30];
} Weather;

void addWeather();
void showRecords();
void printHeader();
void printFooter();

int main() {
    char *query = getenv("QUERY_STRING");
    printHeader();

    if (query == NULL || strlen(query) == 0) {
        printf("<h3>No data provided.</h3>");
    } else if (strstr(query, "action=add")) {
        addWeather();
    } else if (strstr(query, "action=view")) {
        showRecords();
    } else {
        printf("<h3>Invalid action!</h3>");
    }

    printFooter();
    return 0;
}

void printHeader() {
    printf("Content-Type: text/html; charset=utf-8\n\n");
    printf("<html><head><meta charset='UTF-8'>");
    printf("<title>Weather Logger</title>");
    printf("<link rel='stylesheet' href='/weather_web_project/style.css'>");
    printf("</head><body>");
    printf("<h2>🌦️ Weather Forecast Data Logger</h2>");
}


void printFooter() {
    printf("<br><a href='/weather_web_project/index.html'>Go Back</a>");
    printf("</body></html>");
}

void addWeather() {
    char *query = getenv("QUERY_STRING");
    if (!query) return;

    Weather w;
    sscanf(query, "action=add&date=%[^&]&temp=%f&hum=%f&wind=%f&cond=%s", w.date, &w.temperature, &w.humidity, &w.windSpeed, w.condition);

    FILE *fp = fopen(FILE_NAME, "a");
    if (!fp) {
        printf("<h3>Error opening file!</h3>");
        return;
    }

    fprintf(fp, "%s,%.2f,%.2f,%.2f,%s\n", w.date, w.temperature, w.humidity, w.windSpeed, w.condition);
    fclose(fp);

    printf("<h3>✅ Record added successfully for %s!</h3>", w.date);
}

void showRecords() {
    FILE *fp = fopen(FILE_NAME, "r");
    if (!fp) {
        printf("<h3>No data found!</h3>");
        return;
    }

    char line[256];
    Weather w;

    printf("<table border='1' cellspacing='0' cellpadding='8'>");
    printf("<tr><th>Date</th><th>Temperature (°C)</th><th>Humidity (%%)</th><th>Wind (km/h)</th><th>Condition</th></tr>");

    while (fgets(line, sizeof(line), fp)) {
        // parse CSV safely (no tricky scanf pattern)
        if (sscanf(line, "%19[^,],%f,%f,%f,%29[^\n]",
                   w.date, &w.temperature, &w.humidity, &w.windSpeed, w.condition) == 5) {
            printf("<tr><td>%s</td><td>%.2f</td><td>%.2f</td><td>%.2f</td><td>%s</td></tr>",
                   w.date, w.temperature, w.humidity, w.windSpeed, w.condition);
        }
    }

    printf("</table>");
    fclose(fp);
}
