#pragma once
#include <string>
#include <exception>

using namespace std;

class Empty {};

class Error {
private:
    double a;
    double b;
    string message;
public:
    Error(double a, double b, string message);
    string What() const;
};

class E : public exception {
private:
    double a;
    double b;
    string message;
public:
    E(double a, double b, string message);

    const char* what() const throw() override;

    string GetDetails() const;
};