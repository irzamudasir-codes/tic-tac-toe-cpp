#include<iostream>
using namespace std;

class player1{
string name1;
public:
void setname1(){
cout << "\n\033[1;34;47m" << "Enter Name of Player #01: " << "\033[0m" << endl;
        cout<<"\n";
getline(cin,name1);
}

string getname1(){
return name1;
}

};
class player2{
string name2;

public:
void setname2(){
  cout << "\n\033[1;36;47m" << "Enter Name of Player #02: " << "\033[0m" << endl;
       cout<<"\n";
  getline(cin,name2);
}
string getname2(){
return name2;
}
 
};

class game{
char arr[3][3];
player1 p1;
player2 p2;
int i1,i2;
public:

game(){
    for(int i=0;i<3;i++){
     for(int j=0;j<3;j++){
          arr[i][j]='-';
     }
    }
}
void displaytitle(){
     cout << "\033[0m" << "\033[1;34m"
         << "-----------------------"
         << "\033[0m" << endl;

    // Line 2
    cout << "\033[0m"
         << "\033[1;36m" << "-" << "\033[0m"
         << " -TICK------------X- "
         << "\033[1;36m" << "-" << "\033[0m"
         << endl;

    // Line 3
    cout << "\033[0m"
         << "\033[1;36m" << "-" << "\033[0m"
        << "\033[1;33;47m" << "         TACK        " << "\033[0m"
         << "\033[1;36m" << "-" << "\033[0m"
         << endl;

    // Line 4
    cout << "\033[0m"
         << "\033[1;36m" << "-" << "\033[0m"
         << " -O-------------TOE--"
         << "\033[1;36m" << "-" << "\033[0m"
         << endl;

    // Bottom line (NOW cyan)
    cout << "\033[0m" << "\033[1;36m"
         << "-----------------------"
         << "\033[0m" << endl;

}

bool logicforp1(){
if(arr[0][0]=='X'&&arr[1][0]=='X'&&arr[2][0]=='X')
  return true;

  if(arr[0][1]=='X'&&arr[1][1]=='X'&&arr[2][1]=='X')
return true;

  if(arr[0][2]=='X'&&arr[1][2]=='X'&&arr[2][2]=='X')
return true;

  if(arr[0][0]=='X'&&arr[1][1]=='X'&&arr[2][2]=='X')
  return true;

  if(arr[2][0]=='X'&&arr[1][1]=='X'&&arr[0][2]=='X')
 return true;

  if(arr[0][0]=='X'&&arr[0][1]=='X'&&arr[0][2]=='X')
return true;

  if(arr[1][0]=='X'&&arr[1][1]=='X'&&arr[1][2]=='X')
return true;

  if(arr[2][0]=='X'&&arr[2][1]=='X'&&arr[2][2]=='X')
return true;

return false;
}

bool logicforp2(){
if(arr[0][0]=='O'&&arr[1][0]=='O'&&arr[2][0]=='O')
  return true;

  if(arr[0][1]=='O'&&arr[1][1]=='O'&&arr[2][1]=='O')
return true;

  if(arr[0][2]=='O'&&arr[1][2]=='O'&&arr[2][2]=='O')
return true;

  if(arr[0][0]=='O'&&arr[1][1]=='O'&&arr[2][2]=='O')
return true;

  if(arr[2][0]=='O'&&arr[1][1]=='O'&&arr[0][2]=='O')
 return true;

  if(arr[0][0]=='O'&&arr[0][1]=='O'&&arr[0][2]=='O')
return true;

  if(arr[1][0]=='O'&&arr[1][1]=='O'&&arr[1][2]=='O')
 return true;

  if(arr[2][0]=='O'&&arr[2][1]=='O'&&arr[2][2]=='O')
return true;

return false;
}


void nameinput(){
     p1.setname1();
     p2.setname2();
}

void inputforp1(int position){
     if(position==1){
          if(arr[0][0]=='-')
          arr[0][0]='X';
          
          else
        cout<<"\nChoose a different position !"<<endl;
     }

      if(position==2){
           if(arr[1][0]=='-')
          arr[1][0]='X';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==3){
           if(arr[2][0]=='-')
          arr[2][0]='X';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==4){
           if(arr[2][1]=='-')
          arr[2][1]='X';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==5){
          if(arr[2][2]=='-')
          arr[2][2]='X';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==6){
           if(arr[1][2]=='-')
          arr[1][2]='X';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==7){
        if(arr[0][2]=='-')
          arr[0][2]='X';
         
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==8){
          if(arr[0][1]=='-')
          arr[0][1]='X';
          
          else
         cout<<"\nChoose a different position !"<<endl;
     }

      if(position==9){
           if(arr[1][1]=='-')
          arr[1][1]='X';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }
}

void inputforp2(int position){
     if(position==1){
          if(arr[0][0]=='-')
          arr[0][0]='O';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==2){
           if(arr[1][0]=='-')
          arr[1][0]='O';
          
          else
         cout<<"\nChoose a different position !"<<endl;
     }

      if(position==3){
           if(arr[2][0]=='-')
          arr[2][0]='O';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==4){
           if(arr[2][1]=='-')
          arr[2][1]='O';
         
          else
         cout<<"\nChoose a different position !"<<endl;
     }

      if(position==5){
          if(arr[2][2]=='-')
          arr[2][2]='O';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==6){
           if(arr[1][2]=='-')
          arr[1][2]='O';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==7){
        if(arr[0][2]=='-')
          arr[0][2]='O';
          
          else
         cout<<"\nChoose a different position !"<<endl;
     }

      if(position==8){
          if(arr[0][1]=='-')
          arr[0][1]='O';
          
          else
          cout<<"\nChoose a different position !"<<endl;
     }

      if(position==9){
           if(arr[1][1]=='-')
          arr[1][1]='O';

          else
          cout<<"\nChoose a different position !"<<endl;
     }
     
}

void rules(){
    cout << "\033[1;3;34m" << "     ! WELCOME !" << "\033[0m" << endl;
  cout << "\033[1;33m" << "\nIF YOU ENTERED A WRONG POSITION THEN YOUR TURN IS SKIPPED!" << "\033[0m" << endl;
}
void displaytable(){
     cout<<"\n"<<endl;
     int k=0 ,l=7;
displaytitle();

cout<<"\n\n";
cout<<"          \033[1;33m8)\033[0m"<<endl;


for (int i=0;i<3;i++){
    cout<<"\033[1;33m"<<i+1<<")\033[0m   "
        <<" "<<arr[i][k]<<" "
        <<"\033[1;36m|\033[0m "<<arr[i][k+1]<<" "
        <<"\033[1;36m|\033[0m "<<arr[i][k+2]<<"    "
        <<"\033[1;33m"<<l--<<")\033[0m"
        <<endl;

    if(i==2){
        continue;
    }

    cout<<"     \033[1;36m-----------\033[0m"<<endl;
}

cout<<"          \033[1;33m4)\033[0m"
    <<"            \033[1;33m9(center)\033[0m"<<endl;
}

void input(){
     bool m=false,n=false;
    while(true){
               displaytable();
              cout << "\033[1;34m" << p1.getname1() << "'s Turn" << "\033[0m" << endl;
            cout << "\n\033[1;30;47m" << "Enter positions (1-9):" << "\033[0m" << endl;
            cin>>i1;
        inputforp1(i1);
        m=logicforp1();
        if(m){
           displaytable();
 displaywinner(m, n);
    break;
        }
        if(arr[0][0]!='-'&&arr[0][1]!='-'&&arr[0][2]!='-'&&
           arr[1][0]!='-'&&arr[1][1]!='-'&&arr[1][2]!='-'&&
           arr[2][0]!='-'&&arr[2][1]!='-'&&arr[2][2]!='-'){
            displaytable();
            cout << "\n\033[1;31;47m"
                 << "Its a Tie between !: "
                 << p1.getname1() << " and " << p2.getname2()<<" "
                 << "\033[0m" << endl;
            break;
        }
                displaytable();
                cout << "\033[1;34m" << p2.getname2() << "'s Turn" << "\033[0m" << endl;
     cout << "\n\033[1;30;47m" << "Enter positions (1-9):" << "\033[0m" << endl;
       cin>>i2;
       inputforp2(i2);
       n=logicforp2();
        if(n){
           displaytable();
 displaywinner(m, n);
    break;
        }
        if(arr[0][0]!='-'&&arr[0][1]!='-'&&arr[0][2]!='-'&&
           arr[1][0]!='-'&&arr[1][1]!='-'&&arr[1][2]!='-'&&
           arr[2][0]!='-'&&arr[2][1]!='-'&&arr[2][2]!='-'){
            displaytable();
            cout << "\n\033[1;31;47m"
                 << "Its a Tie between !: "
                 << p1.getname1() << " and " << p2.getname2()
                 << "\033[0m" << endl;
            break;
        }

 }
}
     
void displaywinner(bool p1w, bool p2w){
    if(p1w){ 
        cout << "\n\033[1;33;47m" << "CONGRATULATIONS !!" << "\033[0m" << endl;
        cout << "\033[1;32m" << "\nWINNER IS : " << p1.getname1() << "\033[0m" << endl;
        return;
    }

    if(p2w){
        cout << "\n\033[1;33;47m" << "CONGRATULATIONS !!" << "\033[0m" << endl;
        cout << "\033[1;32m" << "\nWINNER IS : " << p2.getname2() << "\033[0m" << endl;
        return;
    }

}

void boardreset(){
     for(int i=0;i<3;i++){
     for(int j=0;j<3;j++){
          arr[i][j]='-';
     }
    }
}
};

int main(){
     game g;
     char ch;
     g.displaytitle();
     g.rules();
     g.nameinput();
     while(1){
 g.input();
 cout << "\033[1;36m"
     << "\nDo You Want to play more? ("
     << "\033[1;32my\033[1;36m"
     << "/"
     << "\033[1;31mn\033[1;36m"
     << ")"
     << "\033[0m" << endl;
 cin>>ch;
 if(ch=='y'||ch=='Y'){
 g.boardreset();
     continue;
 }
 if(ch=='n'||ch=='N')
    exit(0);
     }
     }

