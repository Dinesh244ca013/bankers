#include<iostream>
using namespace std;

int main()
{
    int n,m;
    cout<<"ente number of process\n";
    cin>>n;
    cout<<"enter number of resources\n";
    cin>>m;

    int pid[n], available[m],max[n][m],allocation[n][m],need[n][m];

    cout<<"enter all process\n";
    for(int i=0;i<n;i++)
    {
        cin>>pid[i];
    }
    
    cout<<"enter allocation matrix\n";
    for(int i=0;i<n;i++)
    {
        cout<<"enter resorcess proecess"<<" "<<pid[i]<<endl;
        for(int j=0;j<m;j++)
        {
            cin>>allocation[i][j];
        }
    }

    cout<<"enter maximum resourcess matrix\n";
    for(int i=0;i<n;i++)
    {
        cout<<"enter resourcess process"<<" "<<pid[i]<<endl;
        for(int j=0;j<m;j++)
        {
            cin>>max[i][j];
        }
    }
    cout<<"enter current available reasourcess\n";
    for(int i=0;i<m;i++)
    {
         cin>>available[i];
    }

    // calculate need reasourcess
    for(int i=0;i<n;i++)
    {

        for(int j=0;j<m;j++)
        {
            need[i][j]=max[i][j]-allocation[i][j];
        }
    }
      int index=0,ans[n],f[n];


    for(int i=0;i<n;i++)
    {
        f[i]=0;
    }
   
     for(int k=0;k<n;k++)
     {
           for(int i=0;i<n;i++)
           {
                if(f[i]==0)
                {
                           int flage=0;
                           for(int j=0;j<m;j++)
                           {
                               if(need[i][j]>available[j])
                               {
                                   flage=1;
                                   break;
                               }
                           }
                           if(flage==0)
                           {
                               ans[index++]=i;
                               for(int y=0;y<m;y++)
                               {
                                   available[y]+=allocation[i][y];
                               }
                               f[i]=1;
                           }
                      
                }
           }
     }
     
     bool safe =true;
     for(int i=0;i<n;i++)
     {
        if(f[i]==0)
        {
            safe=false;
            break;
        }
     }


     if(safe==false)
     {
        cout<<"system is not safe\n";
     }
     else{
            cout<<"the safe sequence is \n";
            for(int i=0;i<n;i++)
            {
                cout<<"p"<<ans[i]<<"-> ";
            }
     }


     
}