#include <iostream>
#include <fstream>
using namespace std;
bool inBlockComment = false;
int getIndexOfNull(char arr[], int size = 256)
{
    for (int i = 0; i < 256; i++)
    {
        if (arr[i] == '\0')
            return i;
    }
    return 0;
}
int getLen(char arr[]){
    int len = 0;
    for(int i = 0; arr[i] != '\0'; i++)
        len++;
    return len;
}
void stripComments(char line[], char strippedCommentLine[])
{
    int readI = 0, writeI = 0;
    while (line[readI] != '\0')
    {
        if (inBlockComment)
        {
            if (line[readI] == '*' && line[readI + 1] == '/')
            {
                inBlockComment = false;
                readI += 2;
                continue;
            }
        }
        else if (line[readI] == '/')
        {
            if (line[readI + 1] == '*')
            {
                inBlockComment = true;
                readI += 2;
                continue;
            }
            else if (line[readI + 1] == '/')
                break;
            else
            {
                strippedCommentLine[writeI] = line[readI];
            }
        }
        else
        {
            strippedCommentLine[writeI] = (line[readI] == '\t') ? ' ' : line[readI];
            writeI++;
        }
        readI++;
    }
    strippedCommentLine[writeI] = '\0';
}
void stripLeadingSpaces(char strippedCommentLine[])
{
    int index = 0;
    while (strippedCommentLine[index] == ' ')
    {
        for (int j = 0; strippedCommentLine[j] != '\0'; j++)
            strippedCommentLine[j] = strippedCommentLine[j + 1];
    }
}
void stripTrailingSpaces(char strippedCommentLine[])
{
    for (int i = getIndexOfNull(strippedCommentLine); i >= 0; i--)
    {
        if (strippedCommentLine[i - 1] != ' ')
        {
            strippedCommentLine[i] = '\0';
            break;
        }
    }
}
void stripSpaces(char strippedCommentLine[], char strippedSpaceLine[]){
    int readI = 0, writeI = 0;
    while(strippedCommentLine[readI] != '\0'){
        if(strippedCommentLine[readI] == ' ' && strippedCommentLine[readI + 1] == ' ')
        {
            readI += 1;
            continue;
        }
        else
        {
            strippedSpaceLine[writeI] = strippedCommentLine[readI];
            writeI++;
        }
        readI++;
    }
    strippedSpaceLine[writeI] = '\0';
}
void writeFile(char strippedSpaceLine[]){
    ofstream fout;
    fout.open("clean_code.txt", ios:: app);
    if (getLen(strippedSpaceLine) != 0) fout << strippedSpaceLine << endl;
    fout.close();
}
int main()
{
    ifstream fin;
    fin.open("raw_code.txt");
    char line[256];
    char strippedCommentLine[256];
    char strippedSpaceLine[256];
    while (fin.getline(line, 256))
    {
        if(line[0] == '\0')
            continue;
        stripComments(line, strippedCommentLine);
        stripLeadingSpaces(strippedCommentLine);
        stripTrailingSpaces(strippedCommentLine);
        stripSpaces(strippedCommentLine, strippedSpaceLine);
        writeFile(strippedSpaceLine);
    }
    fin.close();
    return 0;
}