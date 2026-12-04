#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Intializes the array with negative 1
void initializeArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = -1;
    }
}
// populate arrays from file input
void populateArray(int rollN[], int marks[], int file)
{
    int i = 0;
    ifstream fin;
    file == 1 ? fin.open("midterm.txt") : fin.open("final.txt");
    int roll, mark;
    while (fin >> roll >> mark)
    {
        rollN[i] = roll;
        marks[i] = mark;
        i++;
    }
    fin.close();
}
int main()
{

    ofstream foutL, foutP;
    foutL.open("missing.log");
    foutP.open("pass_list.txt");
    const int maxScores = 100;
    int rollNoM[maxScores];
    initializeArray(rollNoM, maxScores);
    int marksM[maxScores];
    initializeArray(marksM, maxScores);
    int rollNoF[maxScores];
    initializeArray(rollNoF, maxScores);
    int marksF[maxScores];
    initializeArray(marksF, maxScores);
    populateArray(rollNoM, marksM, 1);
    populateArray(rollNoF, marksF, 0);
    int countM = 0, countF = 0;
    while (rollNoM[countM] != -1 && rollNoF[countF] != -1)
    {
        if (rollNoM[countM] == rollNoF[countF])
        {
            if (marksM[countM] >= 40 && marksF[countF] >= 40 && marksM[countM] + marksF[countF] >= 100)
            {
                foutP << setw(6) << rollNoM[countM] << setw(6) << marksM[countM] << setw(6) << marksF[countF] << setw(6) << marksM[countM] + marksF[countF] << endl;
            }
            countM++;
            countF++;
        }
        else if(rollNoM[countM] > rollNoF[countF]){
            foutL << "Missing record for ID " << rollNoF[countF] << endl;
            countF++;
        }
        else if(rollNoF[countF] > rollNoM[countM]){
            foutL << "Missing record for ID " << rollNoM[countM] << endl;
            countM++;
        }
    }
    if(rollNoF[countF] != -1)
        foutL << "Missing record for ID " << rollNoF[countF] << endl;
    if(rollNoM[countM] != -1)
        foutL << "Missing record for ID " << rollNoM[countM] << endl;
    foutL.close();
    foutP.close();
    return 0;
}