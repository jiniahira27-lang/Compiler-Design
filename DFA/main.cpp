#include <iostream>
#include <string>

using namespace std;

void dfaFunc(){
    string value;
    cout<<"Enter a string: ";
    cin>>value;

    int state=0;

    for(int i=0; i<value.length(); i++){
        char ch=value[i];

        if(ch!='a' && ch!='b'){
            cout<<"Invalid symbol"<<endl;
            return;
        }

        if(state==0){          // {1}
            if(ch=='a') state=25;
            else state=1;
        }
        else if(state==1){          // {2}
            if(ch=='a') state=2;
            else state=25;
        }
        else if(state==2){          // {3,4,7,8,10}
            if(ch=='a') state=3;
            else state=4;
        }
        else if(state==3){          // {11,12,13,15,17,18,19,21,30}
            if(ch=='a') state=6;
            else state=7;
        }
        else if(state==4){          // {5,8,9,10}
            if(ch=='a') state=8;
            else state=5;
        }
        else if(state==5){          // {8,9,10}
            if(ch=='a') state=3;
            else state=5;
        }
        else if(state==6){          // {12,13,15,16,17,18,19,20,21,29,30}
            if(ch=='a') state=6;
            else state=7;
        }
        else if(state==7){          // {13,14,15,22}
            if(ch=='a') state=11;
            else state=9;
        }
        else if(state==8){          // {4,6,7,8,10,11,12,13,15,17,18,19,21,30}
            if(ch=='a') state=13;
            else state=14;
        }
        else if(state==9){          // {13,14,15}
            if(ch=='a') state=10;
            else state=9;
        }
        else if(state==10){          // {12,13,15,16,17,18,19,21,30}
            if(ch=='a') state=6;
            else state=7;
        }
        else if(state==11){          // {12,13,15,16,17,18,19,21,23,24,26,30}
            if(ch=='a') state=15;
            else state=16;
        }
        else if(state==12){          // {11,12,13,15,16,17,18,19,21,30}
            if(ch=='a') state=6;
            else state=7;
        }
        else if(state==13){          // {11,12,13,15,16,17,18,19,20,21,29,30}
            if(ch=='a') state=6;
            else state=7;
        }
        else if(state==14){          // {5,8,9,10,13,14,15,22}
            if(ch=='a') state=19;
            else state=18;
        }
        else if(state==15){          // {12,13,15,16,17,18,19,20,21,25,28,29,30}
            if(ch=='a') state=6;
            else state=7;
        }
        else if(state==16){          // {13,14,15,18,19,21,22,27,28,29,30}
            if(ch=='a') state=17;
            else state=7;
        }
        else if(state==17){          // {12,13,15,16,17,18,19,20,21,23,24,26,29,30}
            if(ch=='a') state=15;
            else state=16;
        }
        else if(state==18){          // {8,9,10,13,14,15}
            if(ch=='a') state=12;
            else state=18;
        }
        else if(state==19){          // {4,6,7,8,10,11,12,13,15,16,17,18,19,21,23,24,26,30}
            if(ch=='a') state=21;
            else state=20;
        }
        else if(state==20){          // {5,8,9,10,13,14,15,18,19,21,22,27,28,29,30}
            if(ch=='a') state=22;
            else state=23;
        }
        else if(state==21){          // {11,12,13,15,16,17,18,19,20,21,25,28,29,30}
            if(ch=='a') state=6;
            else state=7;
        }
        else if(state==22){          // {4,6,7,8,10,11,12,13,15,16,17,18,19,20,21,23,24,26,29,30}
            if(ch=='a') state=21;
            else state=20;
        }
        else if(state==23){          // {8,9,10,13,14,15,22}
            if(ch=='a') state=24;
            else state=18;
        }
        else if(state==24){          // {11,12,13,15,16,17,18,19,20,21,23,24,26,29,30}
            if(ch=='a') state=15;
            else state=16;
        }

    }

    // final states
    if(state==3 || state==6 || state==8 || state==10 || state==11 ||
       state==12 || state==13 || state==14 || state==15 || state==16 ||
       state==17 || state==18 || state==19 || state==20 || state==21 ||
       state==22 || state==23 || state==24){
        cout<<"Accepted"<<endl;
    }
    else{
        cout<<"Rejected"<<endl;
    }
}

int main()
{
    dfaFunc();
    return 0;
}
