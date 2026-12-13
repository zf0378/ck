//九九乘法表
/*#include<stdio.h>
int main()
{
	int i,j,temp;
	for(i=1;i<=9;i++)
	{
	  for(j=1;j<=i;j++)
	  {
	  	temp=i*j;
	  	printf("  %d * %d = %d",j,i,temp);
	  }	
	  printf("\n");
	}
	return 0;
	
}*/



//判断闰年
/*#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	if(n%4==0&&n%100!=0||n%400==0)
	{
		printf("YES");
	}
	else
	{
	  printf("NO");	
	}
	return 0;
}*/


//求最大公约数
/*#include<stdio.h>
int main()
{
	int m,n,i;
	scanf("%d %d",&m,&n);
	i=m;
	if(m>n)
	{
		i=n;
	}
	for(;i>0;i--)
	{
		if(m%i==0&&n%i==0){
			printf("最大公约数为:%d",i);
			break;
		}
	}
	return 0;
}*/



/*#include<stdio.h>
int gcd(int a,int b)
{
	while(b)
	{
		int t=a%b;
		a=b;
		b=t;
	}
	return a;
}
int main()
{
	int m,n;
	scanf("%d %d",&m,&n);
	printf("最大公约数为: %d",gcd(m,n));
	return 0;
}*/


//判断素数
/*#include<stdio.h>
int main()
{
	int n,m;
	int flag=1;
	scanf("%d",&n);
	m=n-1;
	if(n<=1)
	{
		flag=0;
	}
	else{
	for(;m>1;m--)
	{
		if(n%m==0)
		{
			flag=0;
			break;
		}
	}
	}
	if(flag==1){
		printf("YES\n");
	}
	if(flag==0){
		printf("NO");
	}
	
	return 0;
}*/



//水仙花数




























































