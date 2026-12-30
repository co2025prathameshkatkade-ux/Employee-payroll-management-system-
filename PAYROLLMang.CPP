#include<iostream.h>
#include<conio.h>
#include<iomanip.h>

class employee
{
	public:
	int emp_id;
	char name[40];
	char department[20];
	char designation[20];
	float basic_sal;
	int over_time;


	void getdata()
	{
		cout<<"Enter the empid : "<<endl;
		cin>>emp_id;
		cout<<"Enter your name : "<<endl;
		cin>>name;
		cout<<"Enter your department : "<<endl;
		cin>>department;
		cout<<"Enter designation : "<<endl;
		cin>>designation;
		cout<<"Enter Basic salary : "<<endl;
		cin>>basic_sal;
		cout<<"Enter Over time working Hours :"<<endl;
		cin>>over_time;
	}
	void display()
	{
		cout<<setw(20)<<"Emp_id = "<<emp_id<<endl;
		cout<<setw(20)<<"Name = "<<name<<endl;
		cout<<setw(20)<<"Department = "<<department<<endl;
		cout<<setw(20)<<"Designation = "<<designation<<endl;
		cout<<setw(20)<<"Basic-Salary = "<<basic_sal<<endl;
		cout<<setw(20)<<"Over Time Hours = "<<over_time<<endl;
	}
};


class payroll : public employee
{
	public:
	float hra;
	float da;
	float ta;
	float ma;
	float overtime_pay;
	float gross_sal,pf;
	float net_sal;
	float income_tax;
	float anual_sal;
	payroll()
	{
	float hra=0.00;
	float da=0.00;
	float ta=0.00;
	float ma=0.00;
	float overtime_pay=0.00;
	float gross_sal=0.00,pf=0.00;
	float net_sal=0.00;
	float income_tax=0.00;
	float anual_sal=0.00;
	}
	void show1()
	{
		cout<<setw(40)<<" ---- Allowences ---- "<<endl;
		cout<<endl;
		hra=0.2*basic_sal;
		cout<<setw(20)<<"House Rent Allowance = "<<hra<<endl;
		da=0.1*basic_sal;
		cout<<setw(20)<<"Dearness Allowance = "<<da<<endl;
		ta=0.05*basic_sal;
		cout<<setw(20)<<"Transport Allowance = "<<ta<<endl;
		ma=0.03*basic_sal;
		cout<<setw(20)<<"Medical Allowance = "<<ma<<endl;
		overtime_pay = over_time * (0.02*basic_sal);
		cout<<setw(20)<<"Over time Pay = "<<overtime_pay<<endl;
		cout<<endl;
		cout<<setw(40)<<" ---- Basic Salary + Allowences = Gross Salary ---- "<<endl;
		cout<<endl;
		gross_sal=hra+da+ta+ma+overtime_pay+basic_sal;
		cout<<setw(20)<<"Gross Salary = "<<gross_sal<<endl;
		cout<<endl;
		pf=0.12*basic_sal;
		cout<<setw(40)<<" ---- Deductions ---- "<<endl;
		cout<<endl;
		cout<<setw(20)<<"PF = "<<pf<<endl;
		net_sal=gross_sal-pf;
		anual_sal=net_sal*12;
		cout<<endl;
		if(anual_sal>=1000000)
		{       income_tax=(anual_sal*0.05);
			cout<<setw(20)<<"Income tax = "<<income_tax<<endl;
		}
		if(anual_sal>=2000000)
		{       income_tax=(anual_sal*0.075);
			cout<<setw(20)<<"Income tax = "<<income_tax<<endl;
		}
		cout<<endl;
		cout<<setw(40)<<" ---- Net Salary ---- "<<endl;
		cout<<endl;
		cout<<setw(20)<<"Net Salary = "<<net_sal<<endl;
		cout<<endl;
	   }
};


void main()
{
	payroll p[100];
	int n,ch;
	clrscr();
	cout<<setw(60)<<"==== Payroll Managment System ===="<<endl;
	cout<<endl;
	cout<<"Enter number of employee Details you want to enter : "<<endl;
		 cin>>n;
		 for(int i=0;i<n;i++)
	      {
		cout<<" ---- Enter Employee Details For Employee" <<i+1<<"  ---- "<<endl;
		cout<<endl;
		p[i].getdata();
	      }
	cout<<"Enter Your Choice As Following :"
	<<"\n 1.To display Employee Details."
	<<"\n 2.To Display Payroll Details."
	<<"\n 3.Exit"<<endl;
	cin>>ch;
	switch (ch)
	{

	      case 1:
	       for(i=0;i<n;i++)
	     {
		cout<<" ------- Employee Datails of employee"<<i+1<<" ------- "<<endl;
		cout<<endl;
		p[i].display();
	     }
	     break;

	     case 2:
	      for(i=0;i<n;i++)
		{
		cout<<" ---- Payroll Details of Employee "<<i+1<<" ----"<<endl;
		cout<<endl;
		p[i].show1();
		}
		break;

	     case 3:
	     cout<<"Exiting from Payroll Managment System !! ...."<<endl;
	     break;

	     default :
	     cout<<"Invalid choice Entered !!!"<<endl;
	     break;
	}
	getch();
}