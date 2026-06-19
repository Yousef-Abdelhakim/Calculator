#include <iostream>

using namespace std;

class clsCalculator
{
private:
	int _PreviousResult = 0;
	int _Result = 0;
	int LastNumber = 0;
	string _OperationTybe = "Clear";
	
	bool _IsZero(int Number)
	{
		return Number == 0;
	}

public:
	void Add(int NewValue)
	{
		_OperationTybe = "Add";
		_PreviousResult = _Result;
		LastNumber = NewValue;
		_Result += NewValue;

	}
	void Subtract(int NewValue)
	{
		_OperationTybe = "Subtract";
		_PreviousResult = _Result;
		LastNumber = NewValue;
		_Result -= NewValue;
	}
	void Multipi(int NewValue)
	{
		_OperationTybe = "Multiply";
		_PreviousResult = _Result;
		LastNumber = NewValue;
		_Result *= NewValue;
	}
	void Divid(int NewValue)
	{
		_OperationTybe = "Divid";

		if (_IsZero(NewValue))
			NewValue = 0;

		_PreviousResult = _Result;
		LastNumber = NewValue;
		_Result /= NewValue;
	}
	void CancelLastOperation()
	{
		_OperationTybe = "Cancel Last Operation";
		_PreviousResult = _Result;
		LastNumber = 0;
		_Result += _PreviousResult;

	}
	void Clear()
	{
		_OperationTybe = "Clear";
		_PreviousResult = _Result;
		LastNumber = 0;
		_Result += 0;
	}

	void PrintResult()
	{
		cout <<"Result " 
			<< "after " << _OperationTybe << " " << LastNumber << " is : " << _Result;
	}



};
int main()
{
	clsCalculator Calculator1;
	Calculator1.Add(10);
	Calculator1.Divid(2);
	Calculator1.CancelLastOperation();
	Calculator1.PrintResult();

}

