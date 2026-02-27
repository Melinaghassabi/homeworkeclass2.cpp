#include <iostream>
using namespace std;

void shekl(int n)
{ int s=1;
for (int i=1;i<=n;i++)
{  for (int j=1;j<=s; j++)
       cout<<"*";
    cout<<endl;
    s=s+2;
}
}

int main()
{
	int L;
	cout<<"enter a number =";
	cin>>L;
	shekl(L);
return 0;
}
