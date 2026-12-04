#include <iostream> 
#include <fstream>
#include <string>
using namespace std;

int main() {

    //the pattern to follow is obbvb
    //string input = "obbvb";
    string input = "rvgovgoggygrgovoogogoygoryryorgyyrrgoygggrvrrvroggrgyrgvoggrygroggrygovrogorggvvoorrggoggrvgoogrggrvyororroovrgvrgroggoyogggvorggyvrovyrrgrorvygggrgvrrgrgroggvvoggyvvrygrogygyyooyvgggogoggygrorooyogrvrggvrrggorogryorrrggogrrrrvyvrrorrrogoygvggvogorgrrvogygroyrygrvooggrrovvoryvorggvyyyrorrgyoorrorrgvrvoggroorovggrgvgrvrgorryogoygvvgoyrrorgrvgyvogorygyrgoorovorgrrrrroyggrvrggyggorgrorgrogvgrrgyrvvygrgyorororggrvyvyooorgggrrygryvoogygggrrryvoyorvvyrgrvogrgggggggovorgvrroyvgvorrrryggogryyoogvyogyrvrrrooogrvorgyogroyoroogroyvgvygovooggrrrrrovrrorggvrggggggyvyvgggoororoorryrgyrgrrvrygogoyggorgyrvgorrrgorgrggoogyyyvgyoroyyyroyogrrvrrggryryyoygogyygrrvrvgrororogvrgggyyvvoovyoryrgooyvyrooyvvogyvrgrrorovygovyoyovygygoygyvgyrvgryorvgrgyvyoogrryyrvrvgrrvrgogorrooooggroryyrgrvyogorrgyyyroyoooorvrooryvogororovyrgyovyggoorrrvgroororgvrvygrgoryrggyoggoggyroogvygooyoggorgovvvoorogvvrogrygrrvgyggorogryrogrovrgrgogygrvyggvyogrgrgogggygoorggovg";
    string pattern = "roygbv";

    int pointer = 0; //will point in the pattern
    int stepCount = 0;
    int total = 0;
    char currChar = pattern[pointer];
    char findChar = input.front();

    //cout << "Starting Line" << endl;
    //cout << "pointer: "<<pointer<<" stepCount: "<<stepCount<<" currChar: "<<currChar<<" findChar: "<<findChar << endl;
    //here pointer is showing where in pattern we are starting. for the first step we will start at red or r
    while(!input.empty()){
        if(stepCount == 0 && total==0 && currChar==findChar){
            //cout<< "at the start, beginning move" << endl;
            pointer++;
            if(pointer >= pattern.length()){
                pointer = 0;
            }
            currChar = pattern[pointer];
            stepCount++;
            //cout << "pointer: "<<pointer<<" stepCount: "<<stepCount<<" currChar: "<<currChar<<" findChar: "<<findChar << endl;
        }
        else if(currChar==findChar && stepCount!=0){
            cout << "Found the Character" << endl;
            total += stepCount;
            cout<<"TOTAL: "<<total<<endl;
            input.erase(input.begin()); //erases the first letter from the beginning of input
            findChar = input.front();
            cout << "pointer: "<<pointer<<" stepCount: "<<stepCount<<" currChar: "<<currChar<<" findChar: "<<findChar << endl;
            /*pointer++;
            if(pointer >= pattern.length()){
                pointer = 0;
            }
            currChar=pattern[pointer];*/
            stepCount = 0;
        }
        else if(stepCount > pattern.length()){
            //cout << "Could not find a match in the repeating pattern. Total: "<<total<<" Step Count: "<<stepCount<< "Pattern Length: "<<pattern.length() << endl;
            return total;
        }
        else{
            //cout << "/////////////" << endl;
            //cout << "Moving along through loop"<<endl;
            pointer++;
            if(pointer >= pattern.length()){
                pointer = 0;
            }
            currChar = pattern[pointer];
            stepCount++;
            //cout << "pointer: "<<pointer<<" stepCount: "<<stepCount<<" currChar: "<<currChar<<" findChar: "<<findChar << endl;
            //cout << "/////////////" << endl;
        }
    }

    //ifstream inputfile("pattern.txt");

    /*if(!inputfile.is_open()){
        cout << "Error: Input file could not open" << endl;
        return 1;
    }

    
    string x;
    while(inputfile >> x){
        //cout << x << endl;
    }

    int sum = 0;
    int count = 1;
    int pointer = 1;
    cout << pattern.length();
    while(!pattern.empty()){
        if(x[pointer]==pattern[0]){
            pattern.erase(pattern.begin());
            cout << "found match" << endl;
        }
        else{
            //count++;
            //cout << count << endl;
        }
        pointer++;
        cout << pointer << endl;

    }
    


    inputfile.close();*/

    cout << total << endl;
    return total;

}