#ifndef UNITCONVERSION_H
#define UNITCONVERSION_H

double convertLength(double value, int from, int to);
double convertVolume(double value, int from, int to);
double convertWeight(double value, int from, int to);
double convertTemperature(double value, int from, int to);

void unitConversionMenu(void);

#endif
