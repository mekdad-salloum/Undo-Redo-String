#pragma once

#include <iostream>
#include <stack>

using namespace std;

class MyString
{
private:

	string _Value;
	stack <string> _Undo;
	stack <string> _Redo;

public:

	void Set(string Value)
	{
		if (_Value == Value)
			return;

		_Undo.push(_Value);
		_Value = Value;

		while (!_Redo.empty())
			_Redo.pop();
	}

	string Get()
	{
		return _Value;
	}

	__declspec(property(get = Get, put = Set)) string Value;


	void Undo()
	{
		if (!_Undo.empty())
		{
			_Redo.push(_Value);
			_Value = _Undo.top();
			_Undo.pop();
		}
	}

	void Redo()
	{
		if (!_Redo.empty())
		{
			_Undo.push(_Value);
			_Value = _Redo.top();
			_Redo.pop();
		}
	}

};