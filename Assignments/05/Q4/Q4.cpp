#include <iostream>
#include <fstream>
using namespace std;

// Helper function to check if two char arrays are equal
bool isCharArrEqual(const char arr1[], const char arr2[] ){
    bool result = true;
    for(int i = 0; arr1[i] != '\0'; i++){ // run until one of them reaches the null character
        if(arr1[i] != arr2[i]){
            result  = false;
            break;
        }
    }
    return result;
}

int main()
{
    ifstream fin;
    ofstream fout;
    fin.open("server.log");
    fout.open("alerts.txt");
    char line[256];
    int totalLines = 0, infos = 0, warnings = 0, alerts = 0;
    char level[9];
    while (!fin.eof())
    {
        fin.getline(line, 256);
        int i = 11;
        int writeI = 0;
        // Loop for extracting the level from the line
        while(line[i] != ':'){
            level[writeI] = line[i];
            i++;
            writeI++;
        }
        level[writeI] = '\0';
        if(isCharArrEqual(level, "INFO"))
            infos++;
        else if(isCharArrEqual(level, "WARNING"))
            warnings++;
        else if(isCharArrEqual(level, "ERROR") || isCharArrEqual(level, "CRITICAL")){
            alerts++;
            fout << line << endl;
        }
        totalLines++;
    }
    fout << endl;
    fout << "--- Summary --- ";
    fout << "Total Lines: " << totalLines << " | INFO: " << infos << " | WARNING: " << warnings << " | Alerts: " << alerts;
    fin.close();
    fout.close();
    return 0;
}