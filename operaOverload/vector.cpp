#include<iostream>
#include<string>
using namespace std;
class Vector 
{
  float x,y;
	public: Vector(float x,float y):x(x),y(y){cout<<"constructor called"<<endl;}
	Vector Add(const Vector &obj)const
	{
         return Vector(x+obj.x,y+obj.y);
	}
        /* Vector Add(const Vector &obj)const
	 * {
	 *    return operator+(obj);
	 * }		
	 */
         Vector Multiply(const Vector &obj)const
        {
         return Vector(x*obj.x,y*obj.y);
        }
       Vector operator+(const Vector &obj)const
       {
         return Add(obj);
       }
       void print()
       {
         cout<<"x="<<x<<" "<<"y="<<y<<endl;

       }       
 
};
int main()
{

    Vector position(4.0f,4.0f);
    Vector speed(0.5,1.5f);
    Vector powerup(0.5f,1.5);
    Vector result = position.Add(speed);//.Multiply(powerup));
    Vector result2 = position + speed;
    result.print();
    result2.print();
}
