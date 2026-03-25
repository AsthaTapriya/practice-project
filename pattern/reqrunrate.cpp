#include<iostream>
using namespace std;
main()
{
    int tgt,rem_runs,ind_runs , balls;
    float over,rrr,crr,in_over,rem_over;
    cout<<"Enter no. of over played by opponent team:"<<endl;
    cin>>over;
    balls = over*6;
    cout<<"what is the target for India in "<<over<<" over:: ";
    cin>>tgt;
    rrr=tgt/over;
    cout<<endl<<endl<<"Run-rate required for India is::"<<rrr<<endl<<endl;
    cout<<"Enter no.of overs played by India currently:: ";
    cin>>in_over;
    int in_balls = in_over*6;
    cout<<"Enter no.of runs made by India in "<<in_over<<" overs::"<<endl<<endl;
    cin>>ind_runs;
    rem_over=balls-in_balls;
    rem_runs=tgt-ind_runs;
    crr=ind_runs/in_over;
    cout<<"India made "<<ind_runs<<" runs"<<" in "<<in_over<<" over at the run rate of "<<crr<<endl<<endl;
    cout<<"India need "<<rem_runs<<" runs "<<" in "<<rem_over<<" balls fom here"<<endl<<endl;
    rrr=rem_runs/rem_over;
    cout<<"Required run rate of India after scoring "<<ind_runs<<" runs in "<<in_over<<" over is "<<rrr<<"\n";
}