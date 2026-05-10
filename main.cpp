#include<iostream>
#include<string>
using namespace std;

// Calculator Project Using OOP

class clsCalculator
{
private : 
  float _result = 0;
  float _lastNumber = 0;
  string _lastOperation = "Clear";
  float _previousResult = 0;

  bool _isZero(float num)
  {
     return (num == 0);
  }

public : 
  
   void add (float num)
   {
      _lastNumber = num;
      _previousResult = _result;
      _lastOperation = "Adding";
      _result += num;
   }

   void subtract(float num)
   {
      _lastNumber = num;
      _previousResult = _result;
      _lastOperation = "Subtraction";
      _result -= num;
   }

   void divide(float num)
   {
      _lastNumber = num;
      if(_isZero(num)) num == 1;
      _previousResult = _result;
      _lastOperation = "Division";
      _result /= num;

   }

   void multiply(float num)
   {
      _lastNumber = num;
      _previousResult = _result;
      _lastOperation = "Multiplication";
      _result *= num;
   }

   float getFinalResult()
   {
      return _result;
   }

   void clear()
   {
      _lastNumber = 0;
      _lastOperation = "Clear";
      _previousResult = 0;
      _result = 0;
   }

   void cancelLastOperation()
   {
      _lastNumber = 0;
      _lastOperation = "Cancelling";
      _result = _previousResult;
   }

   void printResult()
   {
      cout << "Result ";
      cout << "After " << _lastOperation << " " << _lastNumber << " is : " << _result << endl;

   }
   

};


int main()  
{ 
   clsCalculator calc;

   calc.clear();

   calc.add(209);
   calc.printResult();
   
   calc.subtract(59); 
   calc.printResult();

   calc.divide(39); 
   calc.printResult();

   calc.multiply(104);
   calc.printResult();

   calc.cancelLastOperation();
   calc.printResult();

   calc.clear();
   calc.printResult();

   return 0;
}