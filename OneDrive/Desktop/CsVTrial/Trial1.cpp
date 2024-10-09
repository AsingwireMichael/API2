#include<iostream>              /*for iostream library*/
#include<fstream>              /*to open csv file*/
#include <vector>             /*to use vector library*/
#include <sstream>           /*for csv manipulation and parsing*/
#include <algorithm>        /*to shuffle values*/
#include <random>          /*to randomize values using random library*/
#include <iomanip>        /*to create table*/

using namespace std;

// struct to store store data for all 10 teams
struct teaminfo{
    string TeamName = "";
    string StadiumName = "";
    string TownName = "";
};

void getTable(vector <string> TeamName, vector <string> LocalTown, vector <string> TeamStadium);
void randFixture(vector <string> TeamName, vector <string> LocalTown,vector <string> TeamStadium);
void outFile(vector <string> TeamName, vector <string> LocalTown,vector <string> TeamStadium);
void outFileR(vector <string> TeamName, vector <string> LocalTown,vector <string> TeamStadium);



int main(){

string filename;
ifstream teams;


cout << "Enter the csv file:";
cin >> filename;

//open csv file stored in filename
teams.open(filename);

// end proramme if csv fails to open
if(teams.fail()){
    cout << "The file failed to open!\n";
    exit(EXIT_FAILURE);
}

int location = 0;
string Stadium = "";
string Name = "";
string Town = "";

// Breaking line data into 'TeamName', 'LocalTown' and 'TeamSatadium' respectively

// first team
getline(teams, Stadium);

//determining the position of the comma and using
// the comma as a reference point to find
// what is before it then store in 'TeamName'
// and what is after it then store in 'LocalTown' and 'TeamStadium'

location = Stadium.find(',');
Name = Stadium.substr(0, location);   //take substring of line from the beginning(0) to end point i.e comma locatoin(location)
Stadium = Stadium.substr(location + 1, Stadium.length()); // take substring of the line from the comma to the end of the line

// repeating the process for 'LocalTown' and 'TeamStadium'
location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

// storing variable in struct for easier manipulation
teaminfo team1;
team1.StadiumName = Stadium;
team1.TeamName = Name;
team1.TownName = Town;

// second team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team2;
team2.StadiumName = Stadium;
team2.TeamName = Name;
team2.TownName = Town;

// third team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team3;
team3.StadiumName = Stadium;
team3.TeamName = Name;
team3.TownName = Town;

// fourth team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team4;
team4.StadiumName = Stadium;
team4.TeamName = Name;
team4.TownName = Town;

// fifth team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team5;
team5.StadiumName = Stadium;
team5.TeamName = Name;
team5.TownName = Town;

// sixth team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team6;
team6.StadiumName = Stadium;
team6.TeamName = Name;
team6.TownName = Town;

// seventh team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team7;
team7.StadiumName = Stadium;
team7.TeamName = Name;
team7.TownName = Town;

// eight team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team8;
team8.StadiumName = Stadium;
team8.TeamName = Name;
team8.TownName = Town;

// ninth team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team9;
team9.StadiumName = Stadium;
team9.TeamName = Name;
team9.TownName = Town;

// tenth team
getline(teams, Stadium);

location = Stadium.find(',');
Name = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

location = Stadium.find(',');
Town = Stadium.substr(0, location);
Stadium = Stadium.substr(location + 1, Stadium.length());

teaminfo team10;
team10.StadiumName = Stadium;
team10.TeamName = Name;
team10.TownName = Town;


// Put struct data in vectors
vector <string> TeamName;
TeamName.push_back(team1.TeamName);
TeamName.push_back(team2.TeamName);
TeamName.push_back(team3.TeamName);
TeamName.push_back(team4.TeamName);
TeamName.push_back(team5.TeamName);
TeamName.push_back(team6.TeamName);
TeamName.push_back(team7.TeamName);
TeamName.push_back(team8.TeamName);
TeamName.push_back(team9.TeamName);
TeamName.push_back(team10.TeamName);

vector <string> LocalTown;
LocalTown.push_back(team1.TownName);
LocalTown.push_back(team2.TownName);
LocalTown.push_back(team3.TownName);
LocalTown.push_back(team4.TownName);
LocalTown.push_back(team5.TownName);
LocalTown.push_back(team6.TownName);
LocalTown.push_back(team7.TownName);
LocalTown.push_back(team8.TownName);
LocalTown.push_back(team9.TownName);
LocalTown.push_back(team10.TownName);

vector <string> TeamStadium;
TeamStadium.push_back(team1.StadiumName);
TeamStadium.push_back(team2.StadiumName);
TeamStadium.push_back(team3.StadiumName);
TeamStadium.push_back(team4.StadiumName);
TeamStadium.push_back(team5.StadiumName);
TeamStadium.push_back(team6.StadiumName);
TeamStadium.push_back(team7.StadiumName);
TeamStadium.push_back(team8.StadiumName);
TeamStadium.push_back(team9.StadiumName);
TeamStadium.push_back(team10.StadiumName);


////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
                                               /*OUTPUT*/     

int option;

do{
cout << "*******************************************\n";
cout << "Choose an option\n";
cout << "1.Dispaly fixture\n ";
cout << "2.Randomize fixtures\n";
cout << "3.Output original table in .txt file\n";
cout << "4.Output randomized table in .txt file\n";
cout << "5.Exit\n";
cout << "********************************************\n";
cin >> option;

//clear error flags in cin stream and allow input of new data
//and clear leftover data
 std::cin.clear();
 fflush(stdin);

switch(option){
    case 1:
//call on function to generate fixtures    
getTable(TeamName, LocalTown, TeamStadium);
break;
    case 2:
//call on function to randomize fixtures
randFixture(TeamName, LocalTown, TeamStadium);
break;
//call function to generate table
    case 3:
outFile(TeamName, LocalTown, TeamStadium);
break;
//call function to send data to .txt file
    case 4:
outFileR(TeamName, LocalTown, TeamStadium);
break;  
//call function to end programme
   case 5:
cout << "The programme has ended\n";
exit(EXIT_SUCCESS);
}

}while(option != 5);

return 0;
}


// function to generate the table for fixtures of the 10 teams
void getTable(vector <string> TeamName, vector <string> LocalTown,vector <string> TeamStadium){

// display the headers for the table
cout << left << setw(15) << "Weakend No." << left << setw(15) << "Home Team" 
<< left << setw(5) << "Vs" << left << setw(15) << "Away Team" 
<< left << setw(15) << "Stadium" << endl; 
//display separator line
cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
  
int numTeams = TeamName.size();
int weekend = 1;
// loops to match teams against each other
for(int k = 0; k < numTeams; k++){
    for(int l = k + 1; l < numTeams; l++){
        //display matches between teams of different towns
        if(LocalTown[k] != LocalTown[l]){
            // Home Game
        cout << left << setw(15) << weekend++ << left << setw(15) << TeamName[k] << left << setw(5)<< "VS"
        << left << setw(15) << TeamName[l] << left << setw(15) << TeamStadium[k] << endl;    
           // Away Game
        cout << left << setw(15) << "" << left << setw(15) << TeamName[l] << left << setw(5) << "VS" << left << setw(15)
        << TeamName[k] << left << setw(15) << TeamStadium[l] << endl << "\v";   
        cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
        }
    }
}
for(int i = 0; i < numTeams; i++){
    for(int j = i + 1; j < numTeams; j++){
        //display matches between teams from the same town
        if(LocalTown[i] == LocalTown[j]){
            // Home Game
        cout << left << setw(15) << weekend++ << left << setw(15) << TeamName[i] << left << setw(5)<< "VS"
        << left << setw(15) << TeamName[j] << left << setw(15) << TeamStadium[i] << endl;    
           // Away Game
        cout << left << setw(15) << "" << left << setw(15) << TeamName[j] << left << setw(5) << "VS" << left << setw(15)
        << TeamName[i] << left << setw(15) << TeamStadium[j] << endl << "\v";
        cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;     
        }
    }
}

}

// fuction to randomize the matches
/*How? = 1.Randomize cout
       = 2. rand() index of each vector
       = 3. use vector of shuffled indicies as indicies in
            existing vectors*/

void randFixture(vector <string> TeamName, vector <string> LocalTown,vector <string> TeamStadium){

// index vector that will hold values to be randomized
vector <int> values(TeamName.size());
// loop through int vector to get indicies to randomize
for(int i = 0; i < values.size(); i++){
values[i] = i;
}

//use random number generator to get seed(rd)
/*use seed for mersenne twister(engine that generates random
number based on mersenne twister algorithm (standard and 64 bit))*/
/*cppreference,com == https://duckduckgo.com/?sites=cppreference.com&q=mersenne+twister&ia=web*/
random_device rd;
mt19937 mt(rd());

//shuffle the indicies in values vector using algorithm library
shuffle(values.begin(), values.end(), mt);

//create vectors to hold shuffles values for the teams
vector <string> ranName(TeamName.size());
vector <string> ranTown(LocalTown.size());
vector <string> ranStadium(TeamStadium.size());

//store randomized indicie values in respective vectors
for(int i = 0; i < values.size(); i++){
    ranName[i] = TeamName[values[i]];
    ranTown[i] = LocalTown[values[i]];
    ranStadium[i] = TeamStadium[values[i]];

}

// display the headers for the table
cout << left << setw(15) << "Weakend No." << left << setw(15) << "Home Team" 
<< left << setw(5) << "Vs" << left << setw(15) << "Away Team" 
<< left << setw(15) << "Stadium" << endl; 
//display separator line
cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;

// Output randomized matches
int numTeamsR = ranName.size();
int raNweekend = 1;
// loops to match teams against each other
for(int k = 0; k < numTeamsR; k++){
    for(int l = k + 1; l < numTeamsR; l++){
        //display matches between teams of different towns
        if(ranTown[k] != ranTown[l]){
            // Home Game
        cout << left << setw(15) << raNweekend++ << left << setw(15) << ranName[k] << left << setw(5)<< "VS"
        << left << setw(15) << ranName[l] << left << setw(15) << ranStadium[k] << endl;    
           // Away Game
        cout << left << setw(15) << "" << left << setw(15) << ranName[l] << left << setw(5) << "VS" << left << setw(15)
        << ranName[k] << left << setw(15) << ranStadium[l] << endl << "\v";   
        cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
        }
    }
}
for(int i = 0; i < numTeamsR; i++){
    for(int j = i + 1; j < numTeamsR; j++){
        //display matches between teams from the same town
        if(ranTown[i] == ranTown[j]){
            // Home Game
        cout << left << setw(15) << raNweekend++ << left << setw(15) << ranName[i] << left << setw(5)<< "VS"
        << left << setw(15) << ranName[j] << left << setw(15) << ranStadium[i] << endl;    
           // Away Game
        cout << left << setw(15) << "" << left << setw(15) << ranName[j] << left << setw(5) << "VS" << left << setw(15)
        << ranName[i] << left << setw(15) << ranStadium[j] << endl << "\v";
        cout << setfill('-') << setw(65) << "-" << setfill(' ') << endl;     
        }
    }
}

}
// function to send fixtures to .txt file
void outFile(vector <string> TeamName, vector <string> LocalTown,vector <string> TeamStadium){

// Odata is varible that will hold the outputdata
//Odata replaces cout because data is not output in terminal but to the txt.file
ofstream Odata("Matchup_Games.txt");

if(!Odata.is_open()){
    cerr << "Error! The file failed to open" << endl;
}

// display the headers for the table
Odata << left << setw(15) << "Weakend No." << left << setw(15) << "Home Team" 
<< left << setw(5) << "Vs" << left << setw(15) << "Away Team" 
<< left << setw(15) << "Stadium" << endl; 
//display separator line
Odata << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
  
int numTeams = TeamName.size();
int weekend = 1;
// loops to match teams against each other
for(int k = 0; k < numTeams; k++){
    for(int l = k + 1; l < numTeams; l++){
        //display matches between teams of different towns
        if(LocalTown[k] != LocalTown[l]){
            // Home Game
        Odata << left << setw(15) << weekend++ << left << setw(15) << TeamName[k] << left << setw(5)<< "VS"
        << left << setw(15) << TeamName[l] << left << setw(15) << TeamStadium[k] << endl;    
           // Away Game
        Odata << left << setw(15) << "" << left << setw(15) << TeamName[l] << left << setw(5) << "VS" << left << setw(15)
        << TeamName[k] << left << setw(15) << TeamStadium[l] << endl << "\v";   
        Odata << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
        }
    }
}
for(int i = 0; i < numTeams; i++){
    for(int j = i + 1; j < numTeams; j++){
        //display matches between teams from the same town
        if(LocalTown[i] == LocalTown[j]){
            // Home Game
        Odata << left << setw(15) << weekend++ << left << setw(15) << TeamName[i] << left << setw(5)<< "VS"
        << left << setw(15) << TeamName[j] << left << setw(15) << TeamStadium[i] << endl;    
           // Away Game
        Odata << left << setw(15) << "" << left << setw(15) << TeamName[j] << left << setw(5) << "VS" << left << setw(15)
        << TeamName[i] << left << setw(15) << TeamStadium[j] << endl << "\v";
        Odata << setfill('-') << setw(65) << "-" << setfill(' ') << endl;     
        }
    }
}

//close file
Odata.close();
}

void outFileR(vector <string> TeamName, vector <string> LocalTown,vector <string> TeamStadium){
ofstream Odata("Randomized_Matchup_Games.txt");

if(!Odata.is_open()){
    cerr << "Error! The file failed to open" << endl;
}

// display the headers for the table
Odata << left << setw(15) << "Weakend No." << left << setw(15) << "Home Team" 
<< left << setw(5) << "Vs" << left << setw(15) << "Away Team" 
<< left << setw(15) << "Stadium" << endl; 
//display separator line
Odata << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
  
// index vector that will hold values to be randomized
vector <int> values(TeamName.size());
// loop through int vector to get indicies to randomize
for(int i = 0; i < values.size(); i++){
values[i] = i;
}

//use random number generator to get seed(rd)
/*use seed for mersenne twister(engine that generates random
number based on mersenne twister algorithm (standard and 64 bit))*/
random_device rd;
mt19937 mt(rd());

//shuffle the indicies in values vector using algorithm library
shuffle(values.begin(), values.end(), mt);

//create vectors to hold shuffles values for the teams
vector <string> ranName(TeamName.size());
vector <string> ranTown(LocalTown.size());
vector <string> ranStadium(TeamStadium.size());

//store randomized indicie values in respective vectors
for(int i = 0; i < values.size(); i++){
    ranName[i] = TeamName[values[i]];
    ranTown[i] = LocalTown[values[i]];
    ranStadium[i] = TeamStadium[values[i]];

}

// display the headers for the table
Odata << left << setw(15) << "Weakend No." << left << setw(15) << "Home Team" 
<< left << setw(5) << "Vs" << left << setw(15) << "Away Team" 
<< left << setw(15) << "Stadium" << endl; 
//display separator line
Odata << setfill('-') << setw(65) << "-" << setfill(' ') << endl;

// Output randomized matches
int numTeamsR = ranName.size();
int raNweekend = 1;
// loops to match teams against each other
for(int k = 0; k < numTeamsR; k++){
    for(int l = k + 1; l < numTeamsR; l++){
        //display matches between teams of different towns
        if(ranTown[k] != ranTown[l]){
            // Home Game
        Odata << left << setw(15) << raNweekend++ << left << setw(15) << ranName[k] << left << setw(5)<< "VS"
        << left << setw(15) << ranName[l] << left << setw(15) << ranStadium[k] << endl;    
           // Away Game
        Odata << left << setw(15) << "" << left << setw(15) << ranName[l] << left << setw(5) << "VS" << left << setw(15)
        << ranName[k] << left << setw(15) << ranStadium[l] << endl << "\v";   
        Odata << setfill('-') << setw(65) << "-" << setfill(' ') << endl;
        }
    }
}
for(int i = 0; i < numTeamsR; i++){
    for(int j = i + 1; j < numTeamsR; j++){
        //display matches between teams from the same town
        if(ranTown[i] == ranTown[j]){
            // Home Game
        Odata << left << setw(15) << raNweekend++ << left << setw(15) << ranName[i] << left << setw(5)<< "VS"
        << left << setw(15) << ranName[j] << left << setw(15) << ranStadium[i] << endl;    
           // Away Game
        Odata << left << setw(15) << "" << left << setw(15) << ranName[j] << left << setw(5) << "VS" << left << setw(15)
        << ranName[i] << left << setw(15) << ranStadium[j] << endl << "\v";
        Odata << setfill('-') << setw(65) << "-" << setfill(' ') << endl;     
        }
    }
}

//close file
Odata.close();
}