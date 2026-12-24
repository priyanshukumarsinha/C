// write a program to write your name at the center of the screeen

//Need windows.h for this program to work (not availbale on ubuntu)

#include<stdio.h>
#include<windows.h> //for COORD and SetConsoleCursorPosition()

COORD coord = {0,0};
void gotoxy(int, int);

#ifndef INCLUDED // skipped when another program includes this file
int main()
{
    int x, y; //x and y coordinates
    x=12;
    y=12;
    char name[]="Priyanshu"; //userName

    gotoxy(x,y); //to move to that position
    printf("%s",name); //to print name at that position

    return 0;
}
#endif

//function definition
void gotoxy(int x, int y)
{
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),coord);
}
