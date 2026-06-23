#ifndef CGPA_H
#define CGPA_H

class cgpa {
private:
    int totalcredit;
    float points;
    int credit;
    int subjects;
    float totalpoints; 
    int course;
    int semester;

public:
    cgpa(); 
    cgpa(int tc, float p, int c, int s, int cr, float tp, int sem); 

    void input();
    void calculate();
};

#endif