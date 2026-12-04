#include <iostream> 
#include <fstream>
#include <string>
using namespace std;

int main() {

    //the pattern to follow is obbvb for short testing. Also should try all the other versions provided on the site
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

    cout << total << endl;
    return total;

}

//Part one started at 1:45 PM on 12/10/2022
//Part one completed at 5:30 PM on 12/10/2022