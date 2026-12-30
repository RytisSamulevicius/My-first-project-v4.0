#ifndef FUNKCIJOS_H
#define FUNKCIJOS_H

#include <string>
#include <map>
#include <set>

void skaiciuotiZodzius();
void ieskotiURL();

std::string filtruotiZodi(const std::string& zodis);
bool yraRaide(unsigned char c);

bool yraRomenuSkaicius(const std::string& zodis);

#endif