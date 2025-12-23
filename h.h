#ifndef H_H
#define H_H
#include <vector>
#include <string>
struct client {
    int code;
    int year;
    int month;
    int duration;
};

struct figura {
    std::string color;
    int type;
    
};

union aboutfigure{
    short int radius;
    int storona;
    float otrezok;
};

void vvodfiguri();
void zadanie2();


struct car {
    std::string marka;
    std::string model;
    int year;
};

void ExamTaskC1();
void ExamTaskC1_file(const char* filename);



void zapolnenie_car(std::vector<car> &cars);
void print_car_info(const car &c);
void find_cars_by_brand(const std::vector<car> &cars);
void find_cars_by_year_range(const std::vector<car> &cars);
void average_year(const std::vector<car> &cars);
void main_car();

#endif