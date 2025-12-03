/*2d translations with all factors*/
#include <iostream.h>
#include <conio.h>
#include<math.h>
#include<graphics.h>
void main(){
    int dg=DETECT,gm,ch,tx,ty,theta,sx,sy;
    initgraph(&dg,&gm,"C:\\TURBOC3\\BGI");
    cout<<"transformation are \n"<<"\t 1.Translations\n"<<"\t 2.Rotation\n"<<"\t 3.Scaling\n"<<endl;
    cout<<"Enter your choice"<<endl;
    cin>>ch;
    switch(ch)
    {
        case 1:
        {
            cout<<"Its translation"<<endl;
            rectangle(200,200,300,300);
            cout<<"Enter translation amount\n";
            cin>>tx>>ty;
            rectangle(200+tx,200+ty,300+tx,300+ty);
            break;
        }
        case 2:
        {
            cout<<"its Rotations"<<endl;
            rectangle(200,200,300,300);
			cout<<"Enter the angle of rotation"<<endl;
            cin>>theta;
            theta=(theta*3.14)/180;
            rectangle(200,200,(300-200)*cos(theta)-(300-200)*sin(theta),(300-200)*sin(theta)+(300-200)*cos(theta));
            break;
        }
		case 3:
        {
            cout<<"Its scalling"<<endl;
            rectangle(200,200,300,300);
            cout<<"Enter scalling factors"<<endl;
            cin>>sx>>sy;
            rectangle(200,200,(300-200)*sx,(300-200)*sy);
            break;

        }
        default:
        {
            cout<<"wrong choice"<<endl;
            break;
        }
    }
    getch();
    closegraph();
}

