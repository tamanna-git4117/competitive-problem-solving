#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    
    int n, q;
    cin>>n>>q;
    cin.ignore();

    string k[1000];   
    string v[1000];   
    int cnt=0;      
    string path=""; 

    for(int i=0; i<n; i++) {
        string s;
        getline(cin, s);

        
        if(s[1]=='/') {
            int dot=path.find_last_of('.');
            if(dot== -1) {
                path="";
            } 
            else{
                path = path.substr(0, dot);
            }
        } 
        
        else{
            int end=s.find(' ');
            if (end== -1) {
                end=s.find('>');
            }

            string tag=s.substr(1, end - 1);

            if(path==""){
                path=tag;
            } 
            else{
                path=path+"."+tag;
            }

            int pos=end;
            while((pos=s.find('=', pos))!= -1){
                int a_end=pos - 1;
                int a_start=s.rfind(' ', a_end - 1) + 1;
                string attr=s.substr(a_start, a_end - a_start);

                int q1=s.find('"', pos) + 1;
                int q2=s.find('"', q1);
                string val=s.substr(q1, q2 - q1);

                k[cnt]=path+"~"+attr;
                v[cnt]=val;
                cnt++;

                pos=q2+1;
            }
        }
    }

    for(int i=0; i<q; i++){
        string qry;
        getline(cin, qry);

        bool found=false;
        for(int j=0; j<cnt; j++){
            if (k[j]==qry) {
                cout<<v[j]<< endl;
                found=true;
                break;
            }
        }

        if(!found){
            cout<<"Not Found!"<<endl;
        }
    }

    return 0;
}
