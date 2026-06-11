{ // Tamrin1_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
	using namespace std;

	int main()
	{
		string kalame;
		string jomle = "[";
		while (cin >> kalame)
		{
			jomle = jomle + kalame + ", ";
		}
		jomle.erase(jomle.size() - 2, 2);
		jomle = jomle + "]";

		cout << jomle;
	}
}

//###############################################################################################################

{ // Tamrin2_1, 2_2, 2_3, 2_4, 2_5, 2_6, 2_7, 3_1, 3_2, 3_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>
#include <ctime>
	using namespace std;

	vector<int> findInVector(vector<double> & numbers, double number)
	{

		vector<int> indexesOfFindednumbers;

		for (int count = 0; count < numbers.size(); count++)
		{
			if (numbers[count] == number)
				indexesOfFindednumbers.push_back(count);
		}

		if (indexesOfFindednumbers.size() == 0)
		{
			indexesOfFindednumbers.push_back(-1);
			return indexesOfFindednumbers;
		}

		return indexesOfFindednumbers;
	}

	bool isrepetitive(vector<double> & numbers, int count)
	{

		for (int i = 0; i < count; i++)
		{
			if (numbers[i] == numbers[count])
				return true;
		}

		return false;
	}

	vector<double> most_frequent(vector<double> & numbers)
	{

		int numOfnumbers = numbers.size();

		int maxSizeOfRepeat = 0;
		vector<double> valuemaxSizeOfRepeat;
		for (int count = 0; count < numOfnumbers; count++)
		{

			if (isrepetitive(numbers, count))
				continue;

			int sizeOfRepeatCount = findInVector(numbers, numbers[count]).size();
			if (sizeOfRepeatCount > maxSizeOfRepeat)
			{
				valuemaxSizeOfRepeat.clear();
				maxSizeOfRepeat = sizeOfRepeatCount;
				valuemaxSizeOfRepeat.push_back(numbers[count]);
			}
			else if (sizeOfRepeatCount == maxSizeOfRepeat)
			{
				valuemaxSizeOfRepeat.push_back(numbers[count]);
			}
		}

		return valuemaxSizeOfRepeat;
	}

	vector<double> most_frequent_2_5(vector<double> & numbers)
	{

		int maxSizeOfRepeat = 0;
		vector<double> valuemaxSizeOfRepeat;
		for (int number = 0; number < 100; number++)
		{

			int sizeOfRepeatnumber = findInVector(numbers, number).size();
			if (sizeOfRepeatnumber > maxSizeOfRepeat)
			{
				valuemaxSizeOfRepeat.clear();
				maxSizeOfRepeat = sizeOfRepeatnumber;
				valuemaxSizeOfRepeat.push_back(number);
			}
			else if (sizeOfRepeatnumber == maxSizeOfRepeat)
			{
				valuemaxSizeOfRepeat.push_back(number);
			}
		}

		return valuemaxSizeOfRepeat;
	}

	vector<double> MakoosKon(vector<double> & numbers)
	{

		int numOfnumbers = numbers.size();

		vector<double> makooseNumbers(numOfnumbers);

		for (int ind = 0; ind < numOfnumbers; ind++)
		{
			makooseNumbers[numOfnumbers - 1 - ind] = numbers[ind];
		}

		return makooseNumbers;
	}

	vector<double> MakoosKon2(vector<double> & numbers)
	{

		int numOfnumbers = numbers.size();

		double jabeja;

		for (int ind = 0; ind < (numOfnumbers / 2); ind++)
		{

			jabeja = numbers[ind];
			numbers[ind] = numbers[numOfnumbers - 1 - ind];
			numbers[numOfnumbers - 1 - ind] = jabeja;
		}

		return numbers;
	}

	int main()
	{
		char A = 'a';
		vector<char> cs(100, A);

		vector<char> cs2{'A', 'B', 'C', 'D'};

		vector<double> numbers{13, 12, 10.1, 12, 12, 10.1, 0, 13, 18, 10, 10.1, 12.25, -9.4, 0, 0,
							   18, 51, 10.1, 0, 18, -8.9};

		vector<double> valuemaxSizeOfRepeat = most_frequent(numbers);

		vector<double> numbers2{0, 1, 2, 1, 2, 0, 2, 4};

		vector<double> valuemaxSizeOfRepeat2 = most_frequent_2_5(numbers2);

		vector<vector<int>> _2DVec(3, vector<int>(4, 12));

		vector<vector<int>> _2DVec2(3);
		_2DVec2[0].push_back(2);
		_2DVec2[0].push_back(4);
		_2DVec2[0].push_back(3);
		_2DVec2[1].push_back(4);
		_2DVec2[2].push_back(6);
		_2DVec2[2].push_back(9);

		vector<double> numbers3(1000000, 1);
		vector<double> makooseNumbers;
		vector<double> makooseNumbers2;

		time_t tstart, tend;
		tstart = time(0);

		tstart = time(0);
		int i = 1;
		for (i = 1; i <= 1000; i++)
		{
			makooseNumbers = MakoosKon(numbers3);
		}
		tend = time(0);
		cout << "It took " << difftime(tend, tstart) << " second(s)." << endl;

		tstart = time(0);
		for (i = 1; i <= 1000; i++)
		{
			makooseNumbers2 = MakoosKon2(numbers3);
		}
		tend = time(0);
		cout << "It took " << difftime(tend, tstart) << " second(s)." << endl; // bishtar shod '?'
	}
}

//###############################################################################################################

{ // Tamrine5_1 ta 5_9 .cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>
	using namespace std;

	int sumOfnum(int number)
	{

		int numsum = number % 10;

		while (number / 10 >= 1)
		{
			number = number / 10;
			numsum = numsum + number % 10;
		}

		return numsum;
	}

	int sumOfnumBazgashti(int number)
	{

		int numsum = number % 10;

		if (number / 10 < 1)
			return numsum;

		return numsum + sumOfnumBazgashti(number / 10);
	}

	int BaraksKon(int number)
	{

		int numOfnumber = (int)log10(number) + 1;

		int ragham = number % 10;

		if ((number / 10) < 1)
			return ragham;

		return ragham * pow(10, numOfnumber - 1) + BaraksKon(number / 10);
	}

	int sum_list(vector<int> numbers)
	{

		if (numbers.size() == 0)
		{
			return 0;
		}

		int sumPositiveNum = 0;

		int backNum = numbers.back();

		if (backNum >= 0)
			sumPositiveNum = backNum;

		numbers.pop_back();

		return sumPositiveNum + sum_list(numbers);
	}

	int numOfPositive_list(vector<int> numbers)
	{

		if (numbers.size() == 0)
		{
			return 0;
		}

		int numOfPositiveNum = 0;

		int backNum = numbers.back();

		if (backNum > 0)
			numOfPositiveNum = 1;

		numbers.pop_back();

		return numOfPositiveNum + numOfPositive_list(numbers);
	}

	bool palindrome(string s, int ind)
	{

		int sizeOfs = s.size();

		if (ind >= (int)((sizeOfs + 1) / 2))
			return true;

		return (s[ind] == s[sizeOfs - ind - 1]) * palindrome(s, ++ind);
	}

	bool IsLetter(char c)
	{

		if (((int)c >= 65 && (int)c <= 90) || ((int)c >= 97 && (int)c <= 122))
		{
			return true;
		}

		return false;
	}

	bool palindrome2(string s, int firstInd, int lastInd)
	{

		int sizeOfs = s.size();

		if (firstInd + 1 == lastInd || firstInd == lastInd)
			return true;

		if (!IsLetter((char)s[firstInd]))
			return palindrome2(s, ++firstInd, lastInd);
		if (!IsLetter((char)s[lastInd]))
			return palindrome2(s, firstInd, --lastInd);

		return ((s[firstInd] == s[lastInd]) || ((int)(char)s[firstInd] == ((int)(char)s[lastInd] - 32)) ||
				((int)(char)s[firstInd] == ((int)(char)s[lastInd] + 32))) *
			   palindrome2(s, ++firstInd, --lastInd);
	}

	double T7(vector<double> a, int ind)
	{

		if (ind == a.size())
		{
			return 0;
		}

		double aind = (pow(-1, ind) * a[ind]);

		return aind + T7(a, ++ind);
	}

	double T8(vector<double> a, int ind)
	{

		if (ind == a.size() - 1)
			return a[ind];
		if (ind > a.size() - 1)
			return 0;

		double bi = a[ind] * a[ind + 1];

		return bi + T8(a, ind + 2);
	}

	double T9(vector<double> a, int ind)
	{

		if (ind == a.size() - 1)
			return a[ind];
		if (ind > a.size() - 1)
			return 0;

		double bi;

		if (ind % 4 == 0)
			bi = a[ind] * a[ind + 1];
		else
			bi = a[ind] / a[ind + 1];

		return bi + T9(a, ind + 2);
	}

	int main()
	{
		int number = 100;

		int numsum = sumOfnum(number);

		int numsum2 = sumOfnumBazgashti(number);

		int baraksenumbe = BaraksKon(number);

		vector<int> numbers{0, 15, -9, 666, 10, -1, 96, -9654, 52, 10, -0, 0, 12, 45, -78};

		int sumPositiveNum = sum_list(numbers);

		int numOfPositiveNum = numOfPositive_list(numbers);

		string s = "qqq";
		bool isSmirir = palindrome(s, 0);

		string s2 = "!Madam, I'm ADam2";
		bool isSmirir2 = palindrome2(s2, 0, s2.size() - 1);

		vector<double> a{0, 15.1, -9, 666, 10.99, -1, 96, -9654, 52.4, 10, -0, 0, 12, 45, -78};
		double b = T7(a, 0);

		vector<double> a2{0, 15.1, -9, 6, 10.99, -1, 96, -54, 52.4, 10, -0, 0, 12, 45, -78};
		double b2 = T8(a2, 0);

		vector<double> a3{0, 15.1, -9, 6, 10.99, -1, 96, -54, 52.4, 10, 0, 10.0, 12, 45, -78};
		double b3 = T9(a3, 0);
	}
}

//###############################################################################################################

{ // Tamrin7.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
	using namespace std;

	class Date
	{
	public:
		Date();
		Date(int d, int m, int y);
		void SetDate(int d, int m, int y);
		void PlzIncreas1Day();
		int compare(Date D);

	private:
		int day;
		int month;
		int year;
	};

	Date::Date()
	{
		day = 1;
		month = 1;
		year = 0;
	}

	bool IsLeapYear(int y)
	{
		int r = y % 33;
		return r == 1 || r == 5 || r == 9 || r == 13 || r == 17 || r == 22 || r == 26 || r == 30;
	}

	void Date::SetDate(int d, int m, int y)
	{

		if (d < 1 || m < 1 || m > 12 || y < 0 || (m < 7 && d > 31) ||
			(m > 6 && m < 12 && d > 30) || (!IsLeapYear(y) && m == 12 && d > 29) ||
			(IsLeapYear(y) && m == 12 && d > 30))
			abort();

		day = d;
		month = m;
		year = y;
	}

	Date::Date(int d, int m, int y)
	{
		SetDate(d, m, y);
	}

	int DaysOfMonth(int m, int year)
	{

		if (m <= 6)
			return 31;
		else if (m >= 7 && m <= 11)
			return 30;
		else if (m == 12 && !IsLeapYear(year))
			return 29;

		return 30;
	}

	void Date::PlzIncreas1Day()
	{

		day++;

		if (day > DaysOfMonth(month, year))
		{
			month++;
			day = 1;
			if (month > 12)
			{
				year++;
				month = 1;
				day = 1;
			}
		}
	}

	int Date::compare(Date D)
	{

		if (day == D.day && month == D.month && year == D.year)
			return 0;

		if (year > D.year || (year == D.year && month > D.month) ||
			(year == D.year && month == D.month && day > D.day))
			return -1;

		if (year < D.year || (year == D.year && month < D.month) ||
			(year == D.year && month == D.month && day < D.day))
			return 1;
	}

	int days_between(Date D1, Date D2)
	{

		if (D1.compare(D2) == 0)
			return 0;
		else if (D1.compare(D2) == -1)
		{
			Date jbj;
			jbj = D1;
			D1 = D2;
			D2 = jbj;
		}
		int count = 0;
		while (D1.compare(D2))
		{
			count++;
			D1.PlzIncreas1Day();
		}

		return count - 1;
	}

	int day_of_week(Date D)
	{

		int count = 0;
		Date source(13, 1, 1360);
		while (source.compare(D))
		{
			count++;
			source.PlzIncreas1Day();
		}

		return count % 7;
	}

	int main()
	{

		Date D1(22, 9, 1375), D2(12, 10, 32);

		int c = D1.compare(D2);

		// D2.PlzIncreas1Day();

		int daysBetween = days_between(D1, D2);

		int d = day_of_week(D1); // d = 0: 5shanbe
	}
}

//###############################################################################################################

{ // Tamrin7_4.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
	using namespace std;

	class Time
	{
	public:
		Time(int h);
		Time(int m, int h);
		void SetTime(int m, int h);
		void Increase1Min();
		int Compare(Time T);
		string when(Time T);

		int GetMin();
		int GetHour();

	private:
		int minute;
		int hour;
	};

	Time::Time(int h)
	{
		SetTime(0, h);
	}
	Time::Time(int m, int h)
	{
		SetTime(m, h);
	}

	void Time::SetTime(int m, int h)
	{
		if (m < 0 || m > 59 || h < 0 || h > 23)
			abort;
		minute = m;
		hour = h;
	}

	void Time::Increase1Min()
	{

		minute++;

		if (minute > 59)
		{
			minute = 0;
			hour++;
			if (hour > 23)
				hour = 0;
		}
	}

	int Time::Compare(Time T)
	{
		if (hour == T.hour && minute == T.minute)
			return 0;

		if ((hour > T.hour) || (hour == T.hour && minute > T.minute))
			return 1;

		if ((hour < T.hour) || (hour == T.hour && minute < T.minute))
			return -1;
	}

	string when(Time T)
	{
	}

	int Time::GetMin()
	{
		return minute;
	}
	int Time::GetHour()
	{
		return hour;
	}

	int main()
	{
		Time T(0, 23);

		T.Increase1Min();
	}
}

//###############################################################################################################

// Tamrin9_3

#include <iostream>
using namespace std;

class Date
{
private:
	int day;
	int month;
	int year;

public:
	Date(int d, int m, int y);
	Date();
	static bool is_valid_date(int d, int m, int y);
	static bool is_year_kabise(int y);
	void set_date(int d, int m, int y);
	void print_date() const;
	friend ostream &operator<<(ostream &harchi, const Date &d);
	Date operator+(const int &number) const;
	friend Date operator+(const int &number, const Date &date);
	bool operator==(const Date &d) const;
};

Date::Date(int d, int m, int y)
{
	set_date(d, m, y);
}

Date::Date()
{
	set_date(1, 1, 0);
}

void Date::set_date(int d, int m, int y)
{
	if (Date::is_valid_date(d, m, y) == 0)
		abort();

	day = d;
	month = m;
	year = y;
}

void Date::print_date() const
{
	cout << day << '/' << month << '/' << year << endl;
}

ostream &operator<<(ostream &harchi, const Date &d)
{
	harchi << d.year << '/' << d.month << '/' << d.day;
	return harchi;
}

Date Date::operator+(const int &number) const
{

	Date d;

	d.day = day;
	d.month = month;
	d.year = year;

	for (int i = 1; i <= number; i++)
	{
		d.day++;
		if (Date::is_valid_date(d.day, d.month, d.year) == 0)
		{
			d.month++;
			d.day = 1;
			if (Date::is_valid_date(d.day, d.month, d.year) == 0)
			{
				d.year++;
				d.month = 1;
			}
		}
	}

	for (int i = number; i <= -1; i++)
	{
		d.day--;
		if (Date::is_valid_date(d.day, d.month, d.year) == 0)
		{
			d.month--;
			d.day = 1;
			if (Date::is_valid_date(d.day, d.month, d.year) == 0)
			{
				d.year--;
				d.month = 12;
				if (Date::is_valid_date(d.day, d.month, d.year) == 0)
				{
					abort();
				}
			}
			d.day = 31;
			if (Date::is_valid_date(d.day, d.month, d.year) == 0)
			{
				d.day--;
				if (Date::is_valid_date(d.day, d.month, d.year) == 0)
				{
					d.day--;
				}
			}
		}
	}

	return d;
}

Date operator+(const int &number, const Date &date)
{

	Date d = date;

	for (int i = 1; i <= number; i++)
	{
		d.day++;
		if (Date::is_valid_date(d.day, d.month, d.year) == 0)
		{
			d.month++;
			d.day = 1;
			if (Date::is_valid_date(d.day, d.month, d.year) == 0)
			{
				d.year++;
				d.month = 1;
			}
		}
	}

	for (int i = number; i <= -1; i++)
	{
		d.day--;
		if (Date::is_valid_date(d.day, d.month, d.year) == 0)
		{
			d.month--;
			d.day = 1;
			if (Date::is_valid_date(d.day, d.month, d.year) == 0)
			{
				d.year--;
				d.month = 12;
				if (Date::is_valid_date(d.day, d.month, d.year) == 0)
				{
					abort();
				}
			}
			d.day = 31;
			if (Date::is_valid_date(d.day, d.month, d.year) == 0)
			{
				d.day--;
				if (Date::is_valid_date(d.day, d.month, d.year) == 0)
				{
					d.day--;
				}
			}
		}
	}

	return d;
}

bool Date::operator==(const Date &date) const
{
	return day == date.day && month == date.month && year == date.year;
}

bool Date::is_valid_date(int d, int m, int y)
{
	if (y < 0 || m < 1 || m > 12 || d < 1 ||
		(m < 7 && d > 31) ||
		(Date::is_year_kabise(y) == 1 && m > 6 && d > 30) ||
		(Date::is_year_kabise(y) != 1 && m > 6 && m < 12 && d > 30) ||
		(Date::is_year_kabise(y) != 1 && m == 12 && d > 29))
		return false;
	return true;
}

bool Date::is_year_kabise(int y)
{
	if (y % 33 == 1 || y % 33 == 5 || y % 33 == 9 || y % 33 == 13 || y % 33 == 17 ||
		y % 33 == 22 || y % 33 == 26 || y % 33 == 30)
		return true;
	return false;
}

int main()
{
	Date d1;
	Date d2(1, 5, 1397);

	// cout << d1 << endl;
	// Date d1, d2, d3;
	// d3 = d1.add(d2);
	// d3 = d1.operator+(d2);
	// d3 = d1 + d2;
	// cout << d1;
	// cout.opeartor<<(d1);
	// cout.print(d1);
	// inja ma nemidounim cout chejourie!?
	// d3 = operator+(d1, d2);
	// operator<<(cout, d1);

	cout << d1;
	cout << "\n";

	d1.set_date(1, 1, 1399);

	Date d3 = d1 + 800;
	d3 = d3 + -800;
	cout << d3 << "\n";

	Date d4 = 800 + d1;

	cout << (d4 == d3);
}

//###############################################################################################################

// Tamrin9_4

#include <iostream>
using namespace std;

class Rational
{
private:
	int soorat;
	int makhraj;

public:
	Rational(int s, int m);
	Rational(int s);
	Rational &sade_kon();

	friend ostream &operator<<(ostream &harchi, Rational r);
	bool operator==(Rational r);

	friend Rational operator+(Rational r1, Rational r2);
	friend Rational operator+(double d, Rational r);
	friend Rational operator+(Rational r, double d);

	friend Rational operator-(Rational r1, Rational r2);
	friend Rational operator-(double d, Rational r);
	friend Rational operator-(Rational r, double d);

	friend Rational operator*(Rational r1, Rational r2);
	friend Rational operator*(double d, Rational r);
	friend Rational operator*(Rational r, double d);

	friend Rational &operator+=(Rational &r1, Rational r2);
	friend Rational &operator+=(Rational &r, double d);
};

Rational::Rational(int s, int m)
{
	soorat = s;
	makhraj = m;
}

Rational::Rational(int s)
{
	soorat = s;
	makhraj = 1;
}

Rational &Rational::sade_kon()
{

	if (soorat == makhraj)
	{
		soorat = 1;
		makhraj = 1;
	}

	else if (soorat % makhraj == 0)
	{
		soorat = soorat / makhraj;
		makhraj = 1;
	}

	else if (makhraj % soorat == 0)
	{
		makhraj = makhraj / soorat;
		soorat = 1;
	}
	else
	{
		int min_num;
		if (soorat < makhraj)
			min_num = soorat;
		else
			min_num = makhraj;

		for (int num = 2; num <= int(min_num / 2); num++)
		{
			if ((soorat % num == 0) && (makhraj % num == 0))
			{
				soorat = soorat / num;
				makhraj = makhraj / num;
				num--;
			}
		}
	}

	return *this;
}

bool Rational::operator==(Rational r)
{
	return (soorat == r.soorat) && (makhraj == r.makhraj);
}

ostream &operator<<(ostream &harchi, Rational r)
{
	if (r.makhraj == 1)
	{
		harchi << r.soorat;
		return harchi;
	}
	harchi << r.soorat << "/" << r.makhraj;
	return harchi;
}

Rational operator+(Rational r1, Rational r2)
{
	return Rational(r1.makhraj * r2.soorat + r1.soorat * r2.makhraj, r1.makhraj * r2.makhraj);
}

Rational operator+(double d, Rational r)
{
	return Rational(r.soorat + d * r.makhraj, r.makhraj);
}

Rational operator+(Rational r, double d)
{
	return Rational(r.soorat + d * r.makhraj, r.makhraj);
}

Rational operator-(Rational r1, Rational r2)
{
	return Rational(r1.soorat * r2.makhraj - r1.makhraj * r2.soorat, r1.makhraj * r2.makhraj);
}

Rational operator-(double d, Rational r)
{
	return Rational(d * r.makhraj - r.soorat, r.makhraj);
}

Rational operator-(Rational r, double d)
{
	return Rational(r.soorat - d * r.makhraj, r.makhraj);
}

Rational operator*(Rational r1, Rational r2)
{
	return Rational(r1.soorat * r2.soorat, r1.makhraj * r2.makhraj);
}

Rational operator*(double d, Rational r)
{
	return Rational(d * r.soorat, r.makhraj);
}

Rational operator*(Rational r, double d)
{
	return Rational(d * r.soorat, r.makhraj);
}

Rational &operator+=(Rational &r1, Rational r2)
{
	r1.soorat = r1.soorat * r2.makhraj + r2.soorat * r1.makhraj;
	r1.makhraj = r1.makhraj * r2.makhraj;
	return r1;
}

Rational &operator+=(Rational &r, double d)
{
	r.soorat = r.soorat + d * r.makhraj;
	r.makhraj = r.makhraj;
	return r;
}

int main()
{
	Rational r1(1, 2);

	cout << r1;

	cout << "\n"
		 << Rational(4, 5) + Rational(7, 3);

	cout << "\n"
		 << Rational(24, 36).sade_kon();

	cout << "\n"
		 << 3 + Rational(2, 5);

	cout << "\n"
		 << Rational(2, 5) + 3;

	cout << "\n"
		 << Rational(4, 5) - Rational(7, 3);

	cout << "\n"
		 << 3 - Rational(2, 5);

	cout << "\n"
		 << Rational(2, 5) - 3;

	cout << "\n"
		 << Rational(4, 5) * Rational(7, 3);

	cout << "\n"
		 << 3 * Rational(2, 5);

	cout << "\n"
		 << Rational(2, 5) * 3;

	Rational r2(3, 7);
	Rational r3(3, 7);
	r2 += r3 += Rational(5, 9);
	cout << "\n"
		 << r2;

	Rational r4(3, 7);
	Rational r5(3, 7);
	r4 += r5 += 2;
	cout << "\n"
		 << r4;
}

//###############################################################################################################

// Tamrin9_6
#include <iostream>
#include <vector>
using namespace std;

class Poly
{
private:
	vector<double> Coefficients;
	vector<double> Powers;

public:
	Poly(vector<double> c, vector<double> p);
	Poly()
	{
	}
	Poly operator+(Poly p) const;
	Poly operator*(Poly p) const;
	friend ostream &operator<<(ostream &harchi, Poly p);
};
Poly::Poly(vector<double> c, vector<double> p)
{
	Coefficients = c;
	Powers = p;
	if (p.size() != c.size())
	{
		cout << "ERROR: tedad zarayeb va tavanHa bayad yeksan bashad!";
		exit(-1);
	}
}

ostream &operator<<(ostream &harchi, Poly p)
{
	if (p.Coefficients.size() == 0)
	{
		harchi << ""
			   << "\n";
		return harchi;
	}

	for (int i = 0; i < p.Coefficients.size(); i++)
	{
		if (p.Coefficients[i] == 0)
			continue;

		if (p.Powers[i] == 0)
		{
			harchi << p.Coefficients[i] << " + ";
			continue;
		}

		if (p.Powers[i] == 1)
		{
			harchi << p.Coefficients[i] << "t"
				   << " + ";
			continue;
		}

		harchi << p.Coefficients[i] << "t" << p.Powers[i] << " + ";
	}
	harchi << "\b\b\b   "
		   << "\n";

	return harchi;
}

int main()
{

	Poly p1({3, 7, 4}, {0, 1, 3});
	Poly p2;
	Poly p3({1, 3, 0}, {3, 7, 9});

	cout << p1;
}

// Poly Poly::operator+(Poly p) const
// {
//     Poly p_sum;

//     if (kue.size() == 0 || p.kue.size() == 0)
//         abort();

//     int flag = 0;
//     int min_size = p.kue.size();
//     if (kue.size() < p.kue.size())
//     {
//         min_size = kue.size();
//         flag = 1;
//     }

//     for (int i = 0; i < min_size; i++)
//     {
//         p_sum.kue.push_back(kue[i] + p.kue[i]);
//     }

//     if (flag == 0)
//     {
//         for (int i = min_size; i < kue.size(); i++)
//         {
//             p_sum.kue.push_back(kue[i]);
//         }
//     }
//     else
//     {
//         for (int i = min_size; i < p.kue.size(); i++)
//         {
//             p_sum.kue.push_back(p.kue[i]);
//         }
//     }

//     return p_sum;
// }

// Poly Poly::operator*(Poly p) const
// {
//     if (kue.size() == 0 || p.kue.size() == 0)
//         abort();
// }

//###############################################################################################################

// T10_2
// list studentHa ro import konim:

#include <vector>
#include <iostream>
#include <fstream>
using namespace std;

class invalid_date
{
};

class Date
{
private:
	int day;
	int month;
	int year;

public:
	Date(int d, int m, int y)
	{
		if (d < 1 || m < 1 || m > 12 || y < 0 ||
			(m < 7 && d > 31) || (m > 6 && m < 12 && d > 30) || (m == 12 && d > 29))
			throw invalid_date();

		day = d;
		month = m;
		year = y;
	}

	Date() {}
};

class Student
{
private:
	string name;
	Date birth_day;

public:
	Student(string name_, Date birth_day_)
	{
		name = name_;
		birth_day = birth_day_;
	}
	Student()
	{
	}
};

Date read_date(ifstream &input)
{
	int d, m, y;
	char ch;
	input >> y >> ch >> m >> ch >> d;
	return Date(d, m, y);
}

Student Read_Student(ifstream &input)
{
	string name;
	input >> name;

	return Student(name, read_date(input));
}

void Read_Students_Info(char *file_name, vector<Student> &students)
{
	ifstream inpute(file_name);

	int num_student;
	inpute >> num_student;
	cout << num_student;

	Student s;
	for (int i = 0; i < num_student; i++)
	{
		try
		{
			s = Read_Student(inpute);
		}
		catch (invalid_date ex)
		{
			inpute.close();
			throw;
		}
		students.push_back(s);
	}

	inpute.close();
}

int main(int argc, char *argv[])
{
	vector<Student> students;
	try
	{
		Read_Students_Info(argv[1], students);
	}
	catch (invalid_date ex)
	{
		cout << "\nERROR!";
	}
}

//###############################################################################################################

// T10_3
// list studentHa ro import konim:

#include <vector>
#include <iostream>
#include <fstream>
using namespace std;

class invalid_date
{
};

class Date
{
private:
	int day;
	int month;
	int year;

public:
	Date(int d, int m, int y)
	{
		if (d < 1 || m < 1 || m > 12 || y < 0 ||
			(m < 7 && d > 31) || (m > 6 && m < 12 && d > 30) || (m == 12 && d > 29))
			throw invalid_date();

		day = d;
		month = m;
		year = y;
	}

	Date() {}
};

class Student
{
private:
	string name;
	Date birth_day;

public:
	Student(string name_, Date birth_day_)
	{
		name = name_;
		birth_day = birth_day_;
	}
	Student()
	{
	}
};

Date read_date(ifstream &input)
{
	int d, m, y;
	char ch;
	input >> y >> ch;
	if (ch != '/')
		throw invalid_date();
	input >> m >> ch >> d;
	if (ch != '/')
		throw invalid_date();
	return Date(d, m, y);
}

Student Read_Student(ifstream &input)
{
	string name;
	input >> name;
	try
	{
		return Student(name, read_date(input));
	}
	catch (invalid_date ex)
	{
		return Student(name, Date(1, 1, 1));
	}
}

void Read_Students_Info(char *file_name, vector<Student> &students)
{
	ifstream inpute(file_name);

	int num_student;
	inpute >> num_student;
	cout << num_student;

	Student s;
	for (int i = 0; i < num_student; i++)
	{
		s = Read_Student(inpute);
		students.push_back(s);
	}

	inpute.close();
}

int main(int argc, char *argv[])
{
	vector<Student> students;

	Read_Students_Info(argv[1], students);

	cout << "";
}

//###############################################################################################################
// T15_2

#include <iostream>
#include <vector>
using namespace std;

class gerd
{
public:
	string what_are_you() { return "gerd"; }

private:
};

class gerdoo : public gerd
{
public:
private:
};

template <typename T>
class My_vec : public vector<T>
{
public:
	// jam'e onsor aval va akhar
	T jam();
};

template <typename T>
T My_vec<T>::jam()
{
	return ((*this)[0] + (*this)[this->size() - 1]);
}

int main()
{
	gerdoo g1;
	cout << g1.what_are_you() << endl;

	My_vec<int> v1;
	v1.push_back(12);
	v1.push_back(13);
	cout << v1.jam();
}
//###############################################################################################################
// T17

#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

class Bad_date_exception
{
};

class Date
{
public:
	Date();
	Date(int d, int m, int y);
	bool static is_leap_year(int y);
	int static days_of_month(int m, int y);
	bool static is_valid_date(int d, int m, int y);
	void print();
	int get_month() { return month; }

private:
	int day;
	int month;
	int year;
};

Date::Date()
{
	day = 1;
	month = 1;
	year = 1;
}

Date::Date(int d, int m, int y)
{
	if (!is_valid_date(d, m, y))
	{
		throw Bad_date_exception();
	}
	day = d;
	month = m;
	year = y;
}

bool Date::is_leap_year(int y)
{
	int r = y % 33;
	return r == 1 || r == 5 || r == 9 || r == 13 || r == 17 || r == 22 || r == 26 || r == 30;
}

int Date::days_of_month(int m, int y)
{
	if (m < 7)
		return 31;
	else if (m < 12)
		return 30;
	else if (m == 12)
		return is_leap_year(y) ? 30 : 29;
}

bool Date::is_valid_date(int d, int m, int y)
{
	if (y < 1 || m < 1 || m > 12 || d < 1 || d > days_of_month(m, y))
		return 0;
	return 1;
}

void Date::print()
{
	cout << day << '/' << month << '/' << year << endl;
}

class Month_Less_Than
{
public:
	Month_Less_Than(int cut_off_) { cut_off = cut_off_; }
	bool operator()(Date d) { return cut_off > d.get_month(); }

private:
	int cut_off;
};

Date first_in_summer(vector<Date> vd)
{
	vector<Date>::iterator itr = find_if(vd.begin(), vd.end(), Month_Less_Than(7));
	return *itr;
}

class Bad_Input
{
};

class Is_This_In_season
{
public:
	Is_This_In_season(int season_)
	{
		if (season_ != 1 && season_ != 2 && season_ != 3 && season_ != 4)
			throw Bad_Input();
		season = season_;
	}
	bool operator()(Date d) { return (ceil(d.get_month() / 3.0) == season); }

private:
	int season;
};

Date first_in_season(vector<Date> vd, int season)
{
	vector<Date>::iterator itr = find_if(vd.begin(), vd.end(), Is_This_In_season(season));
	return *itr;
}

template <typename I>
int count(I first, I last)
{
	int count = 0;
	I itr = first;
	while (itr != last)
	{
		count++;
		++itr;
	}
	return count;
}

template <typename I, typename T>
int count_if(I first, I last, T s)
{
	int count = 0;
	I itr = first;
	while (itr != last)
	{
		if (s(*itr))
			count++;
		++itr;
	}
	return count;
}

int main()
{
	vector<Date> vd;
	vd.push_back(Date(7, 7, 1398));
	vd.push_back(Date(9, 8, 1399));
	vd.push_back(Date(1, 8, 1399));
	vd.push_back(Date(1, 11, 1399));
	vd.push_back(Date(3, 5, 1400));
	vd.push_back(Date(14, 5, 1400));
	vd.push_back(Date(5, 3, 1301));
	first_in_summer(vd).print();
	first_in_season(vd, 1).print();
	first_in_season(vd, 2).print();
	first_in_season(vd, 3).print();
	first_in_season(vd, 4).print();

	cout << count(vd.begin(), vd.end()) << endl;

	cout << ::count_if(vd.begin(), vd.end(), Month_Less_Than(8)) << endl;
}

//###############################################################################################################
