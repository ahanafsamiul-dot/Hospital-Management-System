#ifndef HOSPITAL_H
#define HOSPITAL_H

// ---------- STANDARD LIBRARIES ----------
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#include <conio.h>
#endif

#ifndef _WIN32
#include <unistd.h>
#endif

// ---------- CONSTANTS & MACROS ----------
#ifdef _WIN32
#define CLEAR_SCREEN system("cls")
#else
#define CLEAR_SCREEN system("clear")
#define getch() getchar()
#endif

// ---------- STRUCTURES ----------
struct Patient {
    int id;
    char name[50];
    int age;
    char gender[15];
    char disease[50];
    char date[15];
    int doctorId;
};

struct Doctor {
    int id;
    char name[50];
    char specialty[50];
    char shift[20];
};

// ---------- FUNCTION PROTOTYPES ----------
void color(int c);
void pauseScreen();
void getPassword(char *pass);
void header();

void login();
void adminMenu();
void staffMenu();
void patientMenu();
void doctorMenu();
void billingMenu();

void addPatient();
void viewPatients();
void searchPatient();
void updatePatient();
void deletePatient();
void countPatients();
int isPatientIdUnique(int);

void addDoctor();
void viewDoctors();
void searchDoctor();
int isDoctorIdUnique(int);

void generateBill();

#endif