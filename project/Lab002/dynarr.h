
#ifndef DYNARR_H_INCLUDED
#define DYNARR_H_INCLUDED
class dynArr
{
private:
int *data;
int size;
public:
dynArr(int);
~dynArr();
void setValue(int, int);
int getValue(int);
};
