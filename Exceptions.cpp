#include "Exceptions.h"
#include <sstream>

Error::Error(double a, double b, string message) : a(a), b(b), message(message) {}

string Error::What() const {
    stringstream ss;
    ss << message << " (Передані параметри: a=" << a << ", b=" << b << ")";
    return ss.str();
}

E::E(double a, double b, string message) : a(a), b(b), message(message) {}

const char* E::what() const throw() {
    return message.c_str();
}

string E::GetDetails() const {
    stringstream ss;
    ss << "a=" << a << ", b=" << b;
    return ss.str();
}