#include<iostream>
#include<cmath>
using namespace std;
class point
{
    int x,y;
    friend float distance(point p1,point p2);
    public:
    point(int a,int b){
        x=a;
        y=b;
    }
    void displaypoint(){
        cout<<"the point is ("<<x<<","<<y<<")"<<endl;
    }
    

};
//creates a function point objects which takes two point objects and computes the distance between them
float distance(point p1,point p2){
  int x_diff=(p2.x-p1.x);
  int y_diff=(p2.y-p1.y);
  float distance=sqrt(pow(x_diff,2)+pow(y_diff,2));
  cout<<"the distance between these two points is "<<distance;
} 
int main(){
point p(1,1);
p.displaypoint();
point q(4,6);
q.displaypoint();
distance(p,q);


return 0;
}