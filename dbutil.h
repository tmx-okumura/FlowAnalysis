typedef struct Person {
    char* name;
    float personalId;//int personalId;
    char* reference;
    int salary;
    int daysWorkedInPassedMonth;
} Person;

//test

Person* retrievePersonFromDB(int id);

