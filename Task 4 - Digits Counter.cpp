#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int count_Words(string filename)
{
    ifstream file(filename);
    if (!file.is_open())
    {
        cerr<<"Error opening file."<<endl;
        return -1;

    }

    string word;
    int count=0;
    while(filename>word)
    {
        count++;
    }

    file.close();
    return count;

}

int main()
{
    string filename;
    cout<<"Enter the file name: ";
    cin>>filename;

    int word_Count=count_Words(filename);

    if(word_Count>=0)
    {
        cout<<"Total Word count: "<<word_Count<<endl;
    }

    return 0;
}
