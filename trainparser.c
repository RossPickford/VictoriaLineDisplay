#include <stdio.h>
#include<stdlib.h>
#include <time.h>

int main(int argv, char** argc) {
  FILE* stationinfo;
  system(
      "curl "
      "https://api.tfl.gov.uk/TrackerNet/PredictionDetailed/V/"
      "VIC?app_key=1af1e69a0f734e779134a71357b06073 -o trainsvic.xml ");
  stationinfo = fopen("trainsvix.xml", "rb");

  char* stream[1000];

  clock_t time = clock();

  while (fgets(stream[0], sizeof(stream), stationinfo)) {
    for (size_t i = 0; i < 100000; i++);
  }

  time = clock() - time;
  printf("fgets took: %d ticks\n", time);

  fclose(stationinfo);

  stationinfo = fopen("trainsvix.xml", "rb");

  time = clock();
  size_t i = 0;
  while (fgetc(stationinfo) != EOF) {
    i++;
  }

  time = clock() - time;
  printf("fgetc took %d ticks\n", time);

  fclose(stationinfo);

  return 0;
}