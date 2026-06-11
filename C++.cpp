{ // jalase1.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
  // header file: emkanate voroodi va khorooji ro dar c++ dar ekhtyair ma gharar mide
	// io: input-output
	// stream: jaryan, jooybar: c++ input,output ro be dide engar jooybarist dadeha ro mibare va ma in too chizi mindazim va
	// dar khorooji neveshte mishe

	using namespace std; //: std: standard
	// dar mored namespace: chon yek barname normali ke ma darim yek hajm ziadi az library ha ro estefade mikone
	// in ehtemal vojood dare ke tavabe ya moteghayer ha ya type haye ham nam vojood dashte bashand
	// baraye in ke joda sazi dashte bashim az mafhoome namespace estefade mikonim
	// yani oun kesi ke dare ye chizaie ro tarif mikone va too oun library mikhad be ma bede yek namespace va ya
	// fazaye nam tarif mikone va tarifhash ro ountoo anjam mide ke ba baghie tadakhol nadashte bashe
	// tamame emkanate standard c++ touye namespace std tarif shodand: har chizi ke shoma az khode zaban include
	// mikonim touye std ast
	// std::cout -> cout ie ke dar std estefade shode

	int main() // be in khat migan emzaye tabe: signiture
	{
		cout << "Hello World!\n"; // console out. cosole: hamoon terminal
		// touye console nevesht, console in mojoodie ke ma darim bahash kar mikonim
		// console yek keyboard va terminal text ast yani yek mohite text baraye voroodi va khorooji be ma mide
		// cout << "Hello World!\n"; : engar cout yek jooybari ast ke ...
		// hala ki barname shoma ro ejra mikone?
		// system amael: oun terminali ke man baz kardam bakhshist dar system amael va man migam jalase1.exe ro ejra kon va
		// oun ejra mikone

		string name; // inja lazem nabood ke -> #include <string>;

		cout << "please enter your name: ";
		cin >> name; // inputi ke az consol migirad, jooybari ke dade ha ro dare miare va man mikham ye dade bardaram va bezaram
		// touye name
		cout << "Hello " << name << "\n";

		// age bezaram "  Ali Mohammad" ?
		// pas cin mesle scanf kalame kalame mikhoone
		// kalame: donbaleie az character ha ke mahdood mishe be (white space: space, tab)
		cout << "? ";
		cin >> name;
		cout << "Hello " << name << "\n";
		// pas white space ha ro ignore mikone va kalame aval ro migire va chap mikone va kalame badi ro dar badi chap mikone!

		int i = sizeof(name);
		// name[0]

		// char str1[20], str2[30];

		// string yek type ast ke na ke mesle int o ina touye sakhtare zaban vared shode bashe, ma mitounim yek chizi mesle string
		// tarif bokonim

		string lastName;
		cout << "please enter your name followed by your last name: ";
		cin >> name >> lastName;
		cout << "Hello " << name << " " << lastName << "\n";
		// yek joy ast ke data ha haminjoori daran ghel mikhoran miran
		// man be onvane karbar vaghti daram type mikonam daram data ha ro mifrestam too in joy
		// key data ha rikhte mishe dar joye dade, moghie ke man enter bezanam
		// cin ounsare joye dade nesheste, havasesh be whitespace ast

		cout << "ok!" << endl;
		// endl ye sabet ast yek meghdari ast ke touye header file iostream tarif shode ke moadele \n ast

		// age dar yek tabe return nagozarim 0 ro bar migardoone

		return 0;
		// return 0: be system amel
		// hala yek gharardad va yek orfi vojood dare ke agar in barname ba movafaghiat ejra shod 0 barmigardoonim
		// agar moshkeli vojood dasht gheyre 0 barmigardoonim masalan: 1: warning 2:error
		// hala miam ye chizi minevisim be name shell script
		// script: barname haye koochic: yek manzoore khas darand
		// shell: pooste system amel: jaie ke ba ma dar ertebat ast
		// engar mesle hamoon "clear all; close all; clc" bood ke touye matalb tooye namedoonam chechi vojood dasht
		// hala inja yek shell script benevisim va oun 3 ta khat ro oonja benevisim
		// zaban haye scripting vojood dare
		// masalan linux ye shelli be name bash dare ke ounja mitoonim benevisim
		// va yek zabani dare baraye shoma
		// hala touye shell minevisim agar in barname 0 bargardoond ...
	}
}

//###############################################################################################################

{ // jalase1_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>

	using namespace std;

	int main()
	{

		// barname poshte sare ham tekrar shode ast!
		int ghabli = -1;
		int badi;
		while (cin >> badi)
		{
			if (badi == ghabli)
			{ // dar vaghe vaghti cin ye chizi ro mikhoone, ye chizi ro barmigardoone, vva 0 va gheyre
				// sefr bodanesh mani dare(gheyre sefr: movafagh shodam ye chizi ro bekhonam va agar 0 shod ...)
				// natoonest chizi bekhoone: mikhaste adad bekhoone, character gheyre adadi type kardam
				// agar "ctrl + z" bezanam be cin migam dade tamoome
				cout << badi << " poshte sare ham tekrar shode ast\n";
			}
			ghabli = badi;
		}
		// farz konid man yek matne bozorgi daram, va nemikham typesh konam
		// yek file jadid dorost mikoam: masalan.txt
		// hala ba Developer Command Prompt for VS2019
		// mogheie ke compile kardam mikham ejra konam mizanam: jalase1_2.exe < masalan.txt
		// yani jalase1_2 ro ejra kon voroodi ro az masalan.txt begir
		// yani oun joye cin bejaye in ke az keyboard bekhoone az file mikhoone
		// while -> be entehaye file residim va cin 0 ro barmigardoone
		// hala age bezanam: jalase1_2.exe < masalan.txt > output.txt
		// khorooji ro touye output.txt chap mikone
		// ba estefade az: type output.txt
		// ya
		// : more output.txt
		// mitooni too cmd file ro bebini

		// touye system amele linux yek farhangi vojood dare ke inam az unix ke pedarbozorge linux ast eijad shode
		// touye unix yek alame dastourate koochic ast masalan sort
		// ke mitoone yek filei ro sort bokone
		// grep: yek kalameie ro touye yek filei peyda bokone va oun khata ro bargardoone
		// farz konim mikhaym output.txt sort shode biad
		// yek barnameie ast touye linux be name sort ke harchizi ro az voroudish bekhoone touye khorouji sort shode minevise
		// mikham khoroujie jalase1_2 ro vasl konam be voroodie sort
		// touye cmd: jalase1_2.exe < masalan.txt | sort (pipe ba sort )
		// ya: jalase1_2.exe | sort :
		// aval jalase1_2 dare ejra mishe, vaghti tamum konam data ha ro mide touye sort va khoroujie sort shode ro chap mikone
		// yani khorouji ro(cout ro) nemide be consool mide be sort va sort khotooji ro mide be consool
	}
}

//###############################################################################################################

{ // jalase1_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>

	using namespace std;

	int main()
	{

		// barname poshte sare ham tekrar shode ast!
		string ghabli = "";
		string badi;
		while (cin >> badi)
		{
			if (badi == ghabli)
			{
				cout << badi << " poshte sare ham tekrar shode ast\n";
			}
			ghabli = badi; // vaghti yek kalame ro mirize rouye kalame ghabli, agar kalame jadid bozorgtar ya mosavi ba ghabli bashe ke hichi
						   // vali agar koochiktar bashe, masalan: ghabli=asdfgh
						   // badi: 12
						   // natije: 12.dfgh
		}
		// hatman step step kon!!!
	}
}

//###############################################################################################################

// jalase1_4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
	// moshkeli ke araye dare ine ke andazash bayad sabet bashe
	// touye c++ yek type jadidi vojood dare be name vector
	// in vector ro mesle yek araye'ie dar nazar begirid ke khoobish ine ke mitoone bozorg beshe
	vector<double> temps; // alan andazash sefre, yani hich adadi too in nist
	int temp;
	while (cin >> temp)
		temps.push_back(temp); // be enteha ezafe mikone
	double sum = 0;
	for (int i = 0; i < temps.size(); i++)
		sum = sum + temps[i];

	cout << "Mean temp: " << sum / temps.size();

	sort(temps.begin(), temps.end()); // touye temps sort mikone
	cout << "\n";
	for (int i = 0; i < temps.size(); i++)
	{
		cout << temps[i];
		cout << "\n";
	}
	vector<double> vec;
	// vec[0] = 12.4; in error mide chon dar lahze aval, vector 0 onsor toosh dare, mojoode khali, vec[0]
	// aslan jaie nist

	vector<double> v(6); // hame be sefr meghdar dehi shodand

	vector<string> philosopher(4);

	philosopher[0] = "Kant";
	philosopher[1] = "plato";
	philosopher[2] = "Hume";
	philosopher[2] = "Kierkegaard";

	// cmpile error and run time error!

	vector<double> vd(10, 1.2); // 10 ta 1.2!

	vector<vector<int>> _2D(3); // man yek vectori darm be esm _2D ba 3 onsor ke har koodoom az in ha khodesh yek vector ast
	_2D[0].push_back(12);
	_2D[1].push_back(7);
	_2D[1].push_back(15);
	_2D[2].push_back(21);

	cout << _2D[1][1];

	vector<vector<int>> _2D_2(3, vector<int>(4)); // yek matrix 3*4 !
	_2D_2[1][1] = 26;
}

//###############################################################################################################

{ // jalase2.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>

	using namespace std;

	vector<string> read_network(int num_input)
	{

		vector<string> network(num_input);

		cout << "enter network: ";
		cout << "\n";

		for (int row = 0; row < num_input; row++)
		{
			cin >> network[row];
		}

		return network;
	}

	vector<string> transpose_vector_string(vector<string> network)
	{

		int num_row_net = network.size();
		int num_column_net = network[0].size();

		vector<string> transpose_network(num_column_net);

		for (int row = 0; row < num_column_net; row++)
		{
			for (int column = 0; column < num_row_net; column++)
			{

				transpose_network[row].push_back(network[column][row]);
			}
		}

		return transpose_network;
	}

	vector<int> findCharacterInString(string str, char chr)
	{

		vector<int> locOfAllcharacter;

		size_t locOfcharacter = str.find(chr);

		while (locOfcharacter != string::npos)
		{

			locOfAllcharacter.push_back(locOfcharacter);

			locOfcharacter = str.find(chr, locOfcharacter + 1);
		}

		return locOfAllcharacter;
	}

	bool is_valid_network(vector<string> network)
	{

		int num_input = network.size();

		for (int row = 0; row < num_input - 1; row++)
		{
			if (network[row].size() != network[row + 1].size())
			{
				cout << "\nError Message: The number of comparators in the rows does not match!\n";
				return false;
			}
		}

		vector<string> transpose_network = transpose_vector_string(network);

		int num_row_TNet = transpose_network.size();
		int num_column_TNet = transpose_network[0].size();

		vector<int> locOfcharacter;

		for (int row = 0; row < num_row_TNet; row++)
		{
			for (int column = 0; column < num_column_TNet; column++)
			{

				locOfcharacter = findCharacterInString(transpose_network[row], transpose_network[row][column]);

				if (locOfcharacter.size() != 2 && transpose_network[row][column] != '-')
				{
					cout << "\nError Message: comparators in column = " << row + 1 << ", are not pairs!\n";
					return false;
				}
			}
		}

		return true;
	}

	vector<double> sortViaMyNetwork(vector<string> network, vector<double> numbers)
	{

		vector<string> transpose_network = transpose_vector_string(network);

		int num_row_TNet = transpose_network.size();
		int num_column_TNet = transpose_network[0].size();

		vector<int> locOfcharacter;
		double switcher;
		for (int row = 0; row < num_row_TNet; row++)
		{
			for (int column = 0; column < num_column_TNet; column++)
			{

				if (transpose_network[row][column] == '-')
				{
					continue;
				}

				locOfcharacter = findCharacterInString(transpose_network[row], transpose_network[row][column]);

				if (numbers[locOfcharacter[0]] > numbers[locOfcharacter[1]])
				{

					switcher = numbers[locOfcharacter[0]];
					numbers[locOfcharacter[0]] = numbers[locOfcharacter[1]];
					numbers[locOfcharacter[1]] = switcher;
				}
			}
		}

		return numbers;
	}

	int main()
	{
		// [1]

		int num_input;

		cout << "enter number of input: ";
		cin >> num_input;

		////////////////////////////////////////////////////////////

		vector<string> network = read_network(num_input);

		if (!is_valid_network(network))
			return 0;

		////////////////////////////////////////////////////////////

		vector<double> numbers;
		double number;

		cout << "please enter numbers: ";

		for (int i = 1; i <= num_input; i++)
		{
			cin >> number;
			numbers.push_back(number);
		}

		////////////////////////////////////////////////////////////

		vector<double> sortedNumbers;

		sortedNumbers = sortViaMyNetwork(network, numbers);

		cout << "\n";
		for (int i = 0; i < num_input; i++)
		{
			cout << sortedNumbers[i];
		}
	}
}

//###############################################################################################################

{ // jalase2_1.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>

	using namespace std;

	void avazkon(int &a)
	{ // a taghir peyda mikonad
		a = 2;
	}

	int main()
	{

		int a;
		avazkon(a);
		cout << a;

		typedef double Length;
		Length len1 = 12.4;

		typedef vector<char> stage;
		typedef vector<stage> network;

		string s = "asd";
		cout << "\n"
			 << s.length();

		// ma tou do janbe be barname ha negah mikonim:
		// 1- kar haie ke mikonand: read, isValid, sort, ... : chejoori beshkanim be karhaye koochaktar?
		// 2- data: dade ha ro chejoori negah darim?
	}
}

//###############################################################################################################

{ // jalase3.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>

	using namespace std;

	int factorial(int n)
	{

		int n_factorial = 1;

		if (n == 0)
			return n_factorial;

		n_factorial = n * factorial(n - 1);
	}

	void Hanoi(int n, char mabda, char maghsad)
	{

		char vasete;

		if ((mabda == 'A' && maghsad == 'B') || (mabda == 'B' && maghsad == 'A'))
			vasete = 'C';
		else if ((mabda == 'A' && maghsad == 'C') || (mabda == 'C' && maghsad == 'A'))
			vasete = 'B';
		else
			vasete = 'A';

		if (n == 2)
		{
			cout << mabda << " to " << vasete << "\n";
			cout << mabda << " to " << maghsad << "\n";
			cout << vasete << " to " << maghsad << "\n";
			return;
		}

		Hanoi(n - 1, mabda, vasete);
		cout << mabda << " to " << maghsad << "\n";
		Hanoi(n - 1, vasete, maghsad);
	}

	vector<int> Fibonacci(int n)
	{

		vector<int> Fib;

		if (n == 1)
		{
			Fib.push_back(1);
			return Fib;
		}
		else if (n == 2)
		{
			Fib.push_back(1);
			Fib.push_back(1);
			return Fib;
		}

		Fib = Fibonacci(n - 1);

		Fib.push_back(Fib[n - 3] + Fib[n - 2]);

		return Fib;
	}

	vector<int> Fibonacci2(int n)
	{

		vector<int> Fib;

		if (n == 1)
		{
			Fib.push_back(1);
			return Fib;
		}
		else if (n == 2)
		{
			Fib.push_back(1);
			Fib.push_back(1);
			return Fib;
		}

		Fib.push_back(1);
		Fib.push_back(1);

		for (int i = 3; i <= n; i++)
		{
			Fib.push_back(Fib[i - 3] + Fib[i - 2]);
		}
		return Fib;
	}

	double minOfVector(vector<double> adad)
	{

		if (adad.size() == 1)
			return adad.back();

		double adad_back = adad.back();
		adad.pop_back();
		if (minOfVector(adad) >= adad_back)
			return adad.back();

		return minOfVector(adad);
	}

	int main()
	{
		// [1]

		// factorial
		int n = 4;
		int n_factorial = factorial(n);
		cout << n_factorial << "\n";

		// [2]

		// Hanoi:
		n = 4;
		char mabda = 'A';
		char maghsad = 'C';
		Hanoi(n, mabda, maghsad);

		vector<int> A;
		A.push_back(10);
		A.push_back(20);
		cout << "\n"
			 << A.back(); // akharin onsor ro barmigardoone
		A.pop_back();	  // akhari ro pack mikone

		// Fibonacci
		n = 49;
		vector<int> Fib, Fib2;
		Fib = Fibonacci(n);
		Fib2 = Fibonacci2(n);

		// Min of vector
		vector<double> adad(10);
		adad[0] = 0;
		adad[0] = -3.4;
		adad[0] = 5;
		adad[0] = 10.0000001;
		adad[0] = 10;
		adad[0] = 822;
		adad[0] = -3.5;
		adad[0] = 50;
		adad[0] = 0;
		adad[0] = -3.5;
		double MIN = minOfVector(adad);
	}
}

//###############################################################################################################

{ // jalase4.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>

	using namespace std;

	void alaki(vector<double> & b, int i = 0)
	{
		b[2] = -10;
	}

	vector<double> SORT(vector<double> numbers)
	{

		vector<double> sorted_numbers;

		if (numbers.size() == 1)
			return numbers;

		double numbers_back = numbers.back();
		numbers.pop_back();
		vector<double> sorted_numbers_back = SORT(numbers);

		if (numbers_back <= sorted_numbers_back[0])
		{
			sorted_numbers.push_back(numbers_back);
			for (int i = 0; i < sorted_numbers_back.size(); i++)
			{
				sorted_numbers.push_back(sorted_numbers_back[i]);
			}
			return sorted_numbers;
		}

		if (numbers_back >= sorted_numbers_back.back())
		{
			sorted_numbers = sorted_numbers_back;
			sorted_numbers.push_back(numbers_back);
			return sorted_numbers;
		}

		int i;
		for (i = 0; i < (sorted_numbers_back.size() - 1); i++)
		{
			sorted_numbers.push_back(sorted_numbers_back[i]);
			if ((numbers_back >= sorted_numbers_back[i]) & (numbers_back < sorted_numbers_back[i + 1]))
			{
				sorted_numbers.push_back(numbers_back);
				break;
			}
		}
		i++;
		while (i < sorted_numbers_back.size())
		{
			sorted_numbers.push_back(sorted_numbers_back[i]);
			i++;
		}
		return sorted_numbers;
	}

	vector<double> MAX(vector<double> numbers)
	{

		double Max = numbers[0];
		int index_of_Max = 0;

		for (int i = 1; i < numbers.size(); i++)
		{
			if (Max >= numbers[i])
			{
				continue;
			}
			Max = numbers[i];
			index_of_Max = i;
		}

		vector<double> Max_and_index_of_Max;
		Max_and_index_of_Max.push_back(Max);
		Max_and_index_of_Max.push_back(index_of_Max);

		return Max_and_index_of_Max;
	}

	vector<double> SORT2(vector<double> numbers)
	{

		if (numbers.size() == 1)
			return numbers;

		vector<double> Max_and_index_of_Max = MAX(numbers);

		double jabejaie;
		jabejaie = numbers[numbers.size() - 1];
		numbers[numbers.size() - 1] = Max_and_index_of_Max[0];
		numbers[Max_and_index_of_Max[1]] = jabejaie;

		numbers.pop_back();
		numbers = SORT2(numbers);

		numbers.push_back(Max_and_index_of_Max[0]);

		return numbers;
	}

	int main()
	{
		// [1]
		// yek nokte'ie goft da rabete ba afzayeshe sorat -> 19:53
		// faghat bedoon ke copy kardane tedad ziad kheyli vaght migire, touye tavabe agar by value pass beshe
		// meghdar touye moteghayere main copy mishe touye motehgayere mahali oun function
		// yani daghighan etefaghi ke miofte ine ke mire soraghe adress moteghayer asli va meghdar ro ber bar midare va
		// mire soraghe adress moteghayere mahali va meghdar ro mizare ountoo
		// hala age vectori be toole N varede voroodi function beshe n bar copy anjam mishe
		// va age tabe bazgashti bashe be toole N, N*N bar copy mishe
		// vali age by reference pass beshe,
		// faghat adrese head copy mishe faght yek kare ezafi anjam mishe

		vector<double> a(5);
		a[0] = 0.2;
		a[1] = 0;
		a[2] = -10;
		a[3] = 77.2;
		a[4] = 0.01;
		alaki(a, 4);

		// man nemidoonam che etafaghi miofte vali
		// har bar ke be oun moteghayer mikhaym dastresi peyda konim bayad bere sar vaghte oun adress va oun meghdar ro bekeshe biroon vaght  '?'
		//

		// sort
		vector<double> sorted_a;
		sorted_a = SORT(a);

		// sort 2 by max
		vector<double> sorted_a2;
		sorted_a2 = SORT2(a);
	}
}

//###############################################################################################################

{// jalase5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

 int main(){
	 // [1]

 }}

//###############################################################################################################

{ // jalase6.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>

	using namespace std;

	vector<int> GetMoveMode(int mode)
	{

		vector<int> moveMode;

		switch (mode)
		{
		case 0:
			moveMode.push_back(-1);
			moveMode.push_back(+2);
			break;
		case 1:
			moveMode.push_back(-2);
			moveMode.push_back(+1);
			break;
		case 2:
			moveMode.push_back(-2);
			moveMode.push_back(-1);
			break;
		case 3:
			moveMode.push_back(-1);
			moveMode.push_back(-2);
			break;
		case 4:
			moveMode.push_back(+1);
			moveMode.push_back(-2);
			break;
		case 5:
			moveMode.push_back(+2);
			moveMode.push_back(-1);
			break;
		case 6:
			moveMode.push_back(+2);
			moveMode.push_back(+1);
			break;
		case 7:
			moveMode.push_back(+1);
			moveMode.push_back(+2);
			break;
		}

		return moveMode;
	}

	bool IsItRepetitive(vector<vector<int>> rowsAndColumns, int newRow, int newColumns)
	{

		int numOfRows = rowsAndColumns[0].size();

		for (int row = 0; row < numOfRows; row++)
		{
			if (rowsAndColumns[0][row] == newRow)
			{
				if (rowsAndColumns[1][row] == newColumns)
					return true;
			}
		}
		return false;
	}

	vector<vector<int>> KnightTour(vector<vector<int>> rowsAndColumns)
	{

		int numOfRows = rowsAndColumns[2][1];
		int numOfColumns = rowsAndColumns[2][2];

		int totNumOfSquares = numOfRows * numOfColumns;
		int numOfTakenSquare = rowsAndColumns[0].size();

		if (numOfTakenSquare == totNumOfSquares)
		{
			rowsAndColumns[2][0] = 1; // flag
			return rowsAndColumns;
		}

		vector<int> moveMode;

		int newRow;
		int newColumns;

		for (int mode = 0; mode < 8; mode++)
		{

			moveMode = GetMoveMode(mode);

			newRow = rowsAndColumns[0].back() + moveMode[0];
			newColumns = rowsAndColumns[1].back() + moveMode[1];

			if (newRow >= 0 & newColumns >= 0 & newRow <= numOfRows - 1 & newColumns <= numOfColumns - 1)
			{
				if (IsItRepetitive(rowsAndColumns, newRow, newColumns) == 0)
				{
					rowsAndColumns[0].push_back(newRow);
					rowsAndColumns[1].push_back(newColumns);
					rowsAndColumns = KnightTour(rowsAndColumns);
					if (rowsAndColumns[2][0] == 1) // check flag
						break;
					rowsAndColumns[0].pop_back();
					rowsAndColumns[1].pop_back();
				}
			}
		}

		return rowsAndColumns;
	}

	void Printmatrix(vector<vector<int>> matrix)
	{

		int numOfrows = matrix.size();
		int numOfColumns = matrix[0].size();

		for (int row = 0; row < numOfrows; row++)
		{
			for (int column = 0; column < numOfColumns; column++)
			{
				cout << " " << matrix[row][column] << " ";
			}
			cout << "\n";
		}
	}

	int main()
	{
		// [1]

		int numOfRows = 3;
		int numOfColumns = 4;

		int startRow = 0;
		int startColumn = 0;

		vector<vector<int>> rowsAndColumns(3);

		rowsAndColumns[0].push_back(startRow);
		rowsAndColumns[1].push_back(startColumn);
		rowsAndColumns[2].push_back(0);
		rowsAndColumns[2].push_back(numOfRows);
		rowsAndColumns[2].push_back(numOfColumns);

		rowsAndColumns = KnightTour(rowsAndColumns);

		int totNumOfSquares = numOfRows * numOfColumns;

		if (rowsAndColumns[0].size() != totNumOfSquares)
			cout << "no way! :(\n";
		else
		{
			/*for (int i = 0; i < rowsAndColumns[0].size(); i++) {
			cout << rowsAndColumns[0][i] << ", " << rowsAndColumns[1][i];
			cout << "\n";*/

			vector<vector<int>> matrixOfSolvedKnightTour(numOfRows, vector<int>(numOfColumns));
			for (int i = 0; i < totNumOfSquares; i++)
			{
				matrixOfSolvedKnightTour[rowsAndColumns[0][i]][rowsAndColumns[1][i]] = i + 1;
			}

			Printmatrix(matrixOfSolvedKnightTour);
		}
	}
}

//###############################################################################################################

{ // jalase6_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>
	using namespace std;

	void PrintMatrix(vector<string> matrix)
	{

		int numOfrows = matrix.size();
		int numOfColumns = matrix[0].size();

		for (int row = 0; row < numOfrows; row++)
		{
			for (int column = 0; column < numOfColumns; column++)
			{
				cout << matrix[row][column];
			}
			cout << "\n";
			cout << "\n";
		}
	}

	vector<string> index2matrix(vector<vector<int>> eightQueensSolution)
	{

		int chessSize = eightQueensSolution[0].size();

		vector<string> matrix(chessSize);

		for (int count = 0; count < chessSize; count++)
		{
			matrix[count] = "--  --  --  --  --  --  --  --";
		}
		for (int count = 0; count < chessSize; count++)
		{
			matrix[count][eightQueensSolution[1][count] * 4] = 'Q';
			matrix[count][eightQueensSolution[1][count] * 4 + 1] = 'Q';
		}

		return matrix;
	}

	bool NoProblem(int row, int column, vector<vector<int>> eightQueensSolution)
	{

		int numOfFilledHouse = eightQueensSolution[2][0];

		for (int queen = 1; queen <= numOfFilledHouse; queen++)
		{

			int queenRow = eightQueensSolution[0][queen - 1];
			int queenColumn = eightQueensSolution[1][queen - 1];

			if (row == queenRow || column == queenColumn)
			{
				return false;
			}

			for (int count = 1; count <= 7; count++)
			{
				if ((row == queenRow + count) && (column == queenColumn + count))
				{
					return false;
				}
				if ((row == queenRow - count) && (column == queenColumn - count))
				{
					return false;
				}
				if ((row == queenRow - count) && (column == queenColumn + count))
				{
					return false;
				}
				if ((row == queenRow + count) && (column == queenColumn - count))
				{
					return false;
				}
			}

			if (row != numOfFilledHouse)
			{
				return false;
			}
		}

		return true;
	}

	vector<vector<int>> eightQueens(vector<vector<int>> eightQueensSolution)
	{

		int chessSize = eightQueensSolution[0].size();

		for (int row = 0; row < chessSize; row++)
		{
			for (int column = 0; column < chessSize; column++)
			{

				if (NoProblem(row, column, eightQueensSolution))
				{
					eightQueensSolution[0][eightQueensSolution[2][0]] = row;
					eightQueensSolution[1][eightQueensSolution[2][0]] = column;
					eightQueensSolution[2][0]++;

					eightQueensSolution = eightQueens(eightQueensSolution);
					if (eightQueensSolution[2][0] == chessSize)
					{
						vector<string> eightQueensMatrixSolution = index2matrix(eightQueensSolution);
						cout << ++eightQueensSolution[2][1] << "\n"
							 << "\n";
						PrintMatrix(eightQueensMatrixSolution);
						cout << "#################################################################################################";
						cout << "\n";
						cout << "\n";
					}
					eightQueensSolution[2][0]--;
				}
			}
		}

		return eightQueensSolution;
	}

	void main()
	{

		int chessSize = 8;

		vector<vector<int>> eightQueensSolution(3, vector<int>(chessSize));

		eightQueensSolution = eightQueens(eightQueensSolution);
	}
}

//###############################################################################################################

{ // jalase7.cpp : This file contains the 'main' function. Program execution begins and ends there.{
  //

#include <iostream>
	using namespace std;

	class Date
	{
	public: // amal baraye dastresi in ha
		// methods or member functions
		void setDate(int d, int m, int y);
		void printDate();

	private:
		// fields or member variables
		int day; // moteghayer ha'ei ke dar har objectesh negahdari mishan
		int month;
		int year;
	};

	void Date::setDate(int d, int m, int y)
	{

		if (d < 1 || m < 1 || m > 12 || y < 0 || (m < 7 && d > 31) || (m > 6 && m < 12 && d > 30) || (m == 12 && d > 29))
			abort();
		day = d;
		month = m;
		year = y;
	}

	void Date::printDate()
	{
		cout << year << "/" << month << "/" << day;
	}

	int main()
	{
		Date birthDay;

		// birthDay.day = 30; // be khatere private boodan, har kesi ke kharej az oon ghooti gharar dare(main) nemitoone dastresi
		// dashte bashe

		birthDay.setDate(30, 6, 1374);
		birthDay.printDate();

		// #include <cmath> --> ketabkhane ro az c barmidare
	}
}

//###############################################################################################################

{ // jalase7_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>
	using namespace std;

	class Date
	{
	public:
		// constructor, baraye initialize kardane objec ha
		Date();
		Date(int d, int m);
		// inja do ta Date avordam overloading kardam, hame ja mishe kard, hata touye tabe mamoolin'?'
		void setDate(int d, int m, int y);
		void printDate();
		bool isEqual(Date d);

		// inline functions, sari tar ham ast: niaz nist call and return bezane
		// copy mikone badane ro hamoon ja ke hast
		int getDay() { return day; }
		int getMonth() { return month; }
		int getYear();

	private:
		int day;
		int month;
		int year;
	};

	Date::Date()
	{
		setDate(01, 01, 00);
	}

	Date::Date(int d, int m)
	{

		// setDate(d, m, 1);
	}

	void Date::setDate(int d, int m, int y)
	{

		if (d < 1 || m < 1 || m > 12 || y < 0 || (m < 7 && d > 31) || (m > 6 && m < 12 && d > 30) || (m == 12 && d > 29))
			abort();
		day = d;
		month = m;
		year = y;
	}

	void Date::printDate()
	{
		cout << "\n"
			 << year << "/" << month << "/" << day << "\n";
	}

	bool Date::isEqual(Date d)
	{
		if (day == d.day && month == d.month && year == d.year)
		{ // d.day private ast amma chon az yek kelas ast moshkeli nadare
			return true;
		}
		return false;
	}

	inline int Date::getYear()
	{ // age c++ natoone inja inline kone(mofasal bashe, recirsive), ignore mikone
		return year;
	}

	Date strToDate(string str)
	{
		int slashPos = str.find('/');
		// az 0 ta yeki ghable slashPos ro be soorate string bar migardoone
		// yani baz yek object az classe string ast
		// c_str miad oon object ro be arayeie az character ha tabdil mikone yani hamoon ke dar c dashtim
		// chon atoi ke male c hast ...
		int y = atoi(str.substr(0, slashPos).c_str());
		string s2 = str.substr(slashPos + 1); // az slashPos ta end
		int slashPos2 = s2.find('/');
		int m = atoi(s2.substr(0, slashPos2).c_str());
		int d = atoi(s2.substr(slashPos2 + 1).c_str());

		return Date(d, m); // deghat kon ma dige esme object ro naneveshtim, chon niazi nabood
	}

	int main()
	{
		// farz kon yek nafar yadesh bere tabe setDate ro anjam bede
		// inja etefaghe khasi nemiofte vali momkene too bazi jaha bad beshe

		Date birthDay(30, 06);
		birthDay.printDate();

		Date day;

		int d = birthDay.getDay();
		int m = birthDay.getMonth();
		int y = birthDay.getYear();

		Date day2 = strToDate("1374/6/30");

		strToDate("1375/9/22").printDate(); // mesle ghabl(touye returne strToDate), niazi be object nadarim pas esmi barash
		// neminevisim be in shive

		vector<Date> dates;
		dates.push_back(birthDay);
		dates.push_back(Date(3, 3));
		dates[1].printDate();

		vector<int> v(100); // engar "vector<int>" yek kelas ast, ma alan constructor oun ro seda kardim
	}
}

//###############################################################################################################

{ // jalase8.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>
	using namespace std;

	class Date
	{
	public:
		Date();
		Date(int d, int m, int y);
		void setDate(int d, int m, int y);
		void printDate();

	private:
		int day;
		int month;
		int year;
	};

	Date::Date()
	{
		setDate(1, 1, 1);
		cout << "!!!\n";
	}

	Date::Date(int d, int m, int y)
	{
		setDate(d, m, y);
	}

	void Date::setDate(int d, int m, int y)
	{

		if (d < 1 || m < 1 || m > 12 || y < 0 || (m < 7 && d > 31) || (m > 6 && m < 12 && d > 30) || (m == 12 && d > 29))
			abort();
		day = d;
		month = m;
		year = y;
	}

	void Date::printDate()
	{
		cout << "\n"
			 << year << "/" << month << "/" << day << "\n";
	}

	class Person
	{

	public:
		Person(string n, int d, int m, int y);

	private:
		string name;
		Date birthDay;
	};

	Person::Person(string n, int d, int m, int y)
	{
		name = n;
	}

	int main()
	{

		Date d1(1, 1, 1);

		// vector<Date> ds1(5);

		// agar man biam da class Date constructore zir ro besazam :
		// Date(int d, int m, int y);
		// code zir error mide;
		// vector<Date> ds2(5);
		// chon man seft o sakht vaysadam goftam har Date ke mikhad initialize beshe bayad d, m ,y behesh dade bashim
		// bayad be shekle zir benevisim
		// yani vector ro hamoon tor ke ghablan khoondim initioalize bokonim:
		// vector<double> vd(10, 1.2); // 10 ta 1.2!

		vector<Date> ds1(5, Date(1, 1, 1));

		// ya mitoonam constructor ro initialize konam ba "Date();" (ghablan dashtim):
		vector<Date> ds2(100);
		// chon dakhele initial constructor in ro neveshtam:
		// cout << "!!!\n";

		// be hamoon shekl ke be int negah mikardim be sreing ham negah mikardim, hala be hamoon shekl ham be Date va gheyre negah konim
	}
}

//###############################################################################################################

{ // jalase8_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
  //

#include <iostream>
#include <vector>
	using namespace std;

	class Date
	{
	public:
		Date(int d, int m, int y);
		void setDate(int d, int m, int y);
		void printDate();

	private:
		int day;
		int month;
		int year;
	};

	Date::Date(int d, int m, int y)
	{
		setDate(d, m, y);
	}

	void Date::setDate(int d, int m, int y)
	{

		if (d < 1 || m < 1 || m > 12 || y < 0 || (m < 7 && d > 31) || (m > 6 && m < 12 && d > 30) || (m == 12 && d > 29))
			abort();
		day = d;
		month = m;
		year = y;
	}

	void Date::printDate()
	{
		cout << "\n"
			 << year << "/" << month << "/" << day << "\n";
	}

	class Person
	{

	public:
		Person(string n, int d, int m, int y);

	private:
		string name;
		Date birthDay;
	};

	Person::Person(string n, int d, int m, int y)
		: birthDay(d, m, y)
	{ // vaghti man constructor tashkil midam, ghabl az in ke varede badane beshe
		// khod be khod vase hame field ha miad yek fazaye hafeze'ie dar nazar migire
		// hala inja bayad touye fazaye hafeze yek meghdari gharar bede dige
		// vase name miad yek meghdar gharar mide
		// amma vase birthDay, man goftam khodam miam ba constructor meghdar avalie behaesh midaam, ke inkar ro nakardam
		// pas miam ghabl az badane in code ro minevisam
		name = n;
	}

	int main()
	{
	}
}

//###############################################################################################################

// jalase8_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class TablE
{
public:
	TablE(int _height, int _width);
	int GetWidth();
	int GetHeight();

private:
	int width;
	int height;
};

TablE::TablE(int _height, int _width)
{
	if (width <= 0 || height <= 0)
		abort;
	width = _width;
	height = _height;
}

int TablE::GetWidth()
{
	return width;
}

int TablE::GetHeight()
{
	return height;
}

//////////////////////////////////////////////////////////////

class BalL
{
public:
	BalL(int _x, int _y, int _Vx, int _Vy, TablE *_table1);
	void Move(int dt);

private:
	int x;
	int y;
	int Vx;
	int Vy;
	// man mitounastam ke table ro be sourate field tarif nakonam
	// vali touye cunstractor bayad bashe,
	// pas touye cunstructor tarif mikonam
	// va bad touye main yek table tarif konam va har ja ke toop yek taghir rizi mikone, behesh begam in table ba in tool va arz
	// vali in manteghi nist
	// bayad touri bashe ke in toop in table ro beshnase na in ke har dafe behesh begam teble1, table1, table1, ...
	// pas miam jozve field ha tarifesh mikonam
	TablE *table1;
	// bebin inja engar table1 mishe yek vijegie ball
	// ma maghadir ro az adres table bar midarim, yani lazem nist maghadir copy beshan in ja
	// yani lazem nist har toopi too dele khodesh yek mizi dashte bashe
	// yani toop miz ro mishnase
};

BalL::BalL(int _x, int _y, int _Vx, int _Vy, TablE *_table1)
{ // degat kon error initialize
	// constructor ro nagereftim

	if (_x < 0 || _y < 0 || _x >= (*_table1).GetHeight() || _y >= _table1->GetWidth())
		abort();

	x = _x;
	y = _y;
	Vx = _Vx;
	Vy = _Vy;
	table1 = _table1;
}

void BalL::Move(int dt)
{
	x = x + Vx * dt;
	y = y + Vx * dt;

	while (x < 0 || y < 0 || x >= (*table1).GetHeight() || y >= table1->GetWidth())
	{
		if (x < 0)
		{
			x = -x;
			Vx = -Vx;
		}

		if (y < 0)
		{
			y = -y;
			Vy = -Vy;
		}

		if (x >= table1->GetHeight())
		{
			x = table1->GetHeight() - (x - table1->GetHeight()) - 1;
			Vx = -Vx;
		}

		if (y >= table1->GetWidth())
		{
			y = table1->GetWidth() - (y - table1->GetWidth()) - 1;
			Vy = -Vy;
		}
	}
}

int main()
{
	// yek shabih sazi mikhaym dorost konim, farz mikonim yek mizi darim mesle mize bilyard
	// va yek toupi darim ke touye in mize bilyard harekat mikone mikhore be mize bilyard
	// va monakes mishe
	// farze aval: harekate ma estekak nadare
	// farze dovom: barkhord kamelan elastic ast
	// yani etlafe enerji nadarim va ta binahayat toup dare harekat mikone
	// object ha?
	// class table, class ball
	// table fields: tool va arz
	// ball fields: mahale gharar gereftane toop va sor'atesh(vx, vy)

	// parantez baz:
	// search kon https://en.cppreference.com/w/cpp/string/basic_string/stol
	wstring A; // w: wide, yani bejaye code ascii(1 Byte) az unicide(16 bit) estefade mikone
			   // :parantez baste

	// [1]
	TablE table1(10, 5);
	BalL ball1(9, 4, 3, 2, &table1);

	ball1.Move(10);

	// [2]
	// edame dar ba'adi!
}

//###############################################################################################################

// jalase9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class TablE
{
public:
	TablE(int _height, int _width);
	bool IsInTable(int x, int y);
	void Reflect(int &x, int &y, int &Vx, int &Vy);

private:
	int width;
	int height;
};

TablE::TablE(int _height, int _width)
{
	if (width <= 0 || height <= 0)
		abort;
	width = _width;
	height = _height;
}

bool TablE::IsInTable(int _x, int _y)
{
	if (_x < 0 || _y < 0 || _x >= height || _y >= width)
		return 0;
	return 1;
}

void TablE::Reflect(int &x, int &y, int &Vx, int &Vy)
{
	if (x < 0)
	{
		x = -x;
		Vx = -Vx;
	}

	if (y < 0)
	{
		y = -y;
		Vy = -Vy;
	}

	if (x >= height)
	{
		x = height - (x - height) - 1;
		Vx = -Vx;
	}

	if (y >= width)
	{
		y = width - (y - width) - 1;
		Vy = -Vy;
	}
}

//////////////////////////////////////////////////////////////

class BalL
{
public:
	BalL(int _x, int _y, int _Vx, int _Vy, TablE *_table1);
	void Move(int dt);

private:
	int x;
	int y;
	int Vx;
	int Vy;
	TablE *table1;
};

BalL::BalL(int _x, int _y, int _Vx, int _Vy, TablE *_table1)
{

	if (!_table1->IsInTable(_x, _y))
		abort();

	x = _x;
	y = _y;
	Vx = _Vx;
	Vy = _Vy;
	table1 = _table1;
}

void BalL::Move(int dt)
{
	x = x + Vx * dt;
	y = y + Vx * dt;

	while (!table1->IsInTable(x, y))
	{
		table1->Reflect(x, y, Vx, Vy);
	}
}

int main()
{

	TablE table1(10, 5);
	BalL ball1(9, 4, 3, 2, &table1);

	ball1.Move(10);

	// "this" yek keyword c++ hast va mishavad pointer be oun objecti ke dare in metod ro ejra mikone
}

//###############################################################################################################

// jalase10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class C
{
public:
	void Seti(int s)
	{
		i = s;
		cout << this << endl;

		k++;
		l++;
		m++;
	};
	static int TimesSetiCalled()
	{
		return k;
	};

	static bool IsLeapYear(int year);

	static int j;
	int m;

private:
	int i;
	static int k;
	int l;
};

bool C::IsLeapYear(int year)
{
	return 0;
}

int C::j;
int C::k = 0;

int main()
{
	C c1;
	C c2;

	cout << &c1 << endl;
	cout << &c2 << endl;

	int p = 6;
	c1.Seti(p);
	c2.Seti(p);

	// yel tike az hafeze ma ast ke stack ma ast, har stack az yek seri frame tashkil shode
	// har frame motenaxer ast ba: har farakhani yek tabe ma dar zaman ejra yek frame dar
	// stack ijad mikone
	// hala masale ine ke vaghti methode Seti farakhani mishe
	// inja yek s darim ke inja hamoon p pass dade mishe va meghdaresh masalan 6 gharar migire
	// hala i chie? kie? kojast? yani chi: in i yek vijegi private yek objekte
	// inja az koja mi  mifahme ke i ye kodoom objecte?!
	// albate man goftam c1.Seti(p); vali koja dare khodesh ro neshoon mide!?
	// engar Seti yek parametere zemni dare be esme this ke in dare adress c1 ro negah midare
	// vaghti inja touye in method Seti harf mizanim az i, in oun objecti ke az tarigh this behesh
	// mishe dastresi peyda kard ro mire taghir mide

	// ma touye barname date yek IsLeapYear(1358) dashtim! ke aya yek sal kabise ast ya na?!
	// va oun yek function mamooli bood chon be yek tarikh(object) khas rabti nadare ke hala ma masalan
	// biaym az tarikhe(object) 1.5.1789 beporsim ke aya 1302 kabise ast ya na!?
	// agar che in tabe be tarikh ha rabt dasht
	// inja mitoonim begim ke in yek tabe static ast(static method)
	// ma yeseri instance(object) method darim va ye seri class method:
	// rouye object sedash konim ya rouye class!
	// yani inja az khode class date beporsim
	// engar class ma yek seri method mitoone dashte bashe

	C::IsLeapYear(1365);
	c1.IsLeapYear(1365);

	// touye yek method static nemitavanid za field haye gheyre static stefade bokonid

	// method static paremetre this nadarad

	// method private: faghat method haye hamoon class mitoonan azash estefade konand

	// dar mored static field: engar ma yek moteghayer intiger darim be name C::j
	// ke shabihe moteghayere global ast

	C::j = 3;

	cout << C::TimesSetiCalled() << endl;
}

//###############################################################################################################

// jalase10_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// man mikham yek kelasi benevisam ke control dashte basham tedad object haie ke az rfosh
// minevisam mahdood bashe
// ye static field ro midarim ke har objecti minevisim tedadesh ye doone ziad beshe
// ++ ro touye costructor bayad benevisim

#include <iostream>
#include <vector>
using namespace std;

class C
{
public:
	C()
	{
		instanceConut++;
	}

	static int GetInstancecount()
	{
		return instanceConut;
	};

private:
	static int instanceConut;
};

int C::instanceConut = 0;

int main()
{

	C c1;
	C c2;
	vector<C> v(13);
	cout << C::GetInstancecount() << endl;
}

//###############################################################################################################

// jalase10_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// mikham yek kelasi dashte basham ke ye doone be shoma jaze mide object dashte bashim
//

class C
{
public:
	static C *GetInstance()
	{
		if (theInstance != 0)
			return theInstance;
		theInstance = new C();
		return theInstance;
	}

private:
	static C *theInstance;
	C() {}
};

C *C::theInstance = 0;

#include <iostream>
using namespace std;

int main()
{

	C *c1_star = C::GetInstance();
	cout << c1_star << endl;
	C *c2_star = C::GetInstance();
	cout << c2_star << endl;

	// chera be jaye inke biaym in kara ro bokonim
	// nayoomadim touye hamoon constructor in kara ro bokonim
	// chon be mahze in ke dakhele constructor shodim
	// yani in ke objecte dorost shode tooye hafeze
	// ma inja miaym meghdar dehi mikonim
}

//###############################################################################################################

// jalase11.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int main()
{
	string s1 = "phone";
	string s2;
	const char *Alaki = "istance";
	s2 = Alaki;
	cout << s2[0] + s1 << endl;

	// dar inja 4 operator sar bar gozari shode and
	// = : in chizi ast ke nevisande asre jadid estefade karde!
	// ya in braket ha!
	// ya oun +
	// ua <<
	// ina chiz haie hastand ke tavasote khode nevisande haye library haye string ya iostream
	// neveshte shode and
	// hala che joori baraye type haye khodemoon operator ha ro tarif bokonim
}

//###############################################################################################################

// jalase11_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// classi ke gharare yek adad mokhtalet ro too khodesh negah dare
// mikhaym amaliat mokhtalefe rooye adad mokhtalet ro dakhelesh piade sazi bokonim
//

#include <iostream>
using namespace std;

class CompleX
{
public:
	CompleX(double realPart_, double imaginaryPart_)
	{
		realPart = realPart_;
		imaginaryPart = imaginaryPart_;
	}
	CompleX(double realPart_)
	{
		realPart = realPart_;
		imaginaryPart = 0;
	}
	void print() const; // yani objecti ke az noe complex bashe constant "ham" bashe
	// man ejaze midam ke in amal print anjam begire

	CompleX Add(const CompleX &b) const;

	void Inc(const CompleX &a);

private:
	double realPart;
	double imaginaryPart;
};

void CompleX::print() const
{
	if (imaginaryPart < 0)
		cout << realPart << " - " << abs(imaginaryPart) << "i" << endl;
	else
		cout << realPart << " + " << imaginaryPart << "i" << endl;
}

CompleX CompleX::Add(const CompleX &b) const
{

	return CompleX(realPart + b.realPart, imaginaryPart + b.imaginaryPart);
}

void CompleX::Inc(const CompleX &a)
{
	realPart = realPart + a.realPart;
	imaginaryPart = imaginaryPart + a.imaginaryPart;
}

int main()
{
	const int y = 3;
	// a = 1; // a sabet ast va nemishe taghiresh dad

	const CompleX ZERO(0); // const ha ba horoofe bozorg va back slash
	ZERO.print();

	CompleX t(1.25, -55);
	t.print();

	CompleX a(7, -15);
	CompleX b(-3, 14);

	CompleX c = a.Add(b);
	c.print();

	t.Inc(a);
	t.print();
}

//###############################################################################################################

// jalase11_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class Complex
{
public:
	Complex(double realPart_, double imaginaryPart_)
	{
		realPart = realPart_;
		imaginaryPart = imaginaryPart_;
	}
	Complex(double realPart_)
	{
		realPart = realPart_;
		imaginaryPart = 0;
	}

	void print() const;

	// be jaye add ke ghablan dashtam mizaram in
	Complex operator+(const Complex &b) const;
	Complex operator+(const double &b) const;

	// void Inc(const CompleX& a);
	Complex &operator+=(const Complex &b);

	double GetReal() const { return realPart; };
	double GetImage() const { return imaginaryPart; };

	friend void ManBePrivateFieldsNiazDaram();
	// inja in function mitoone az private fields estefade bokone

	// friend Point;
	// inja Point yek class ast
	// mige in class mitoone be hameye private fields haye man
	// dastrasi dashte bashe

private:
	double realPart;
	double imaginaryPart;
};

void Complex::print() const
{
	if (imaginaryPart < 0)
		cout << realPart << " - " << abs(imaginaryPart) << "i" << endl;
	else
		cout << realPart << " + " << imaginaryPart << "i" << endl;
}

// be jaye add ke ghablan dashtam mizaram in
Complex Complex::operator+(const Complex &b) const
{

	return Complex(realPart + b.realPart, imaginaryPart + b.imaginaryPart);
}

Complex Complex::operator+(const double &b) const
{

	return Complex(realPart + b, imaginaryPart);
}

Complex &Complex::operator+=(const Complex &b)
{

	realPart = realPart + b.realPart;
	imaginaryPart = imaginaryPart + b.imaginaryPart;

	return *this;
}

Complex operator+(const double &r, const Complex &c)
{
	return Complex(r + c.GetReal(), c.GetImage());
}

ostream &operator<<(ostream &harChi, const Complex &c)
{

	harChi << c.GetReal();

	if (c.GetImage() > 0)
		harChi << "+";

	harChi << c.GetImage() << "i";

	return harChi;
}

void ManBePrivateFieldsNiazDaram()
{
}

int main()
{

	Complex c1(0, 4);
	Complex c2(-3, 5.1);

	Complex c3 = c1.operator+(c2);
	Complex c4 = c1 + c2;

	int a, b, c;
	a = 1;
	b = 2;
	c = 3;

	a = b = c;
	// alamat = ,yek operator ast:
	a = (b = c);
	// pas masalan mesle chizi ke bala dashtim
	// yek meghdar ro bar migardoone
	// alan inja 3 bar migarde

	(a += b) += c;
	// jaleb shod ke in compile error nagereft
	// chon ma fekr mikardim ke mishe:
	// 3 = 3 + c!
	// dar hali ke shod a = a + c;
	// yani = va += ,a ro bamigardoonand!

	(c1 += c2) += c3;

	Complex c5 = c1 + 2;

	// Complex c5 = 2 + c1; ?
	// Complex c5 = 2.operator+(c1);
	// Complex c5 = 2.operator+(c1);
	Complex c6 = operator+(2, c1);
	Complex c7 = 2 + c1;

	double d1 = 3;
	cout << d1 << endl;
	cout.operator<<(d1); // classi ke cout az nou'e oune!
	// cout az class ostream ast
	// alan moshkel injast ke man matn in class ro dar ekhtiar nadaram pas:
	cout << "\n";
	operator<<(cout, Complex(2, 3));

	(cout << Complex(2, 3)) << "!"; // baraye hamin man bayad ostream& ro bar gardoonam

	// [1]

	cout << "\n!";
}

//###############################################################################################################

// j12
// list studentHa ro import konim:

#include <vector>
#include <iostream>
#include <fstream>
using namespace std;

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
			abort();
		// hala inja barkhordim be khata, bayad chikar konim
		// hala masale injast ke oun shakhsi ke class date ro neveshte
		// nemidooneste ke oun class gharare touye inja be kar biad!, Date yek mojood kheyli koli hastesh
		// pas nemitoone inja be khata residegi bokone
		// pas bayad elan "bokonim"
		// pas yek noghte kashf khata daram va yek noghte residegi be khata
		// yeki az rah ha ine ke man yek global variable ro tarif konam be name ERROR;
		// bad touye Date agar be error barkhordam ERROR ro mosavi 1 gharar bedam
		// bad ja'ie ke Date ro mored estefade gharar mide ava ERRROR ro chek mikone
		// vali moshkel injast ke man touye bazi ja ha vaghti be error khordam ERROR ro mosavi 0
		// gharar bedam va "bayad" ye chizi ro bargardoonam
		// kolan in  ravesh jaleb nist!
		// bayad yek mekanismi bashe baraye enteshare vaziat khata az noghte kashf ta noghte barresi
		// be in mechanism migan exeption
		// oun kesi ke khata ro kashf mokone khata ro "throw": partab mokonand
		// oun kesi ke residegi mikone: "catch": migire
		// va vaghti ke exeption ro gereft handle mikone: exeption handling
		// bro j12_2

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

Student Read_Student(ifstream &input)
{
	string name;
	input >> name;

	int d, m, y;
	char ch;
	input >> y >> ch >> m >> ch >> d;
	return Student(name, Date(d, m, y));
}

void Read_Students_Info(char *file_name, vector<Student> &students)
{
	ifstream inpute(file_name); // yek kelasi darim be name ifstream: input file stream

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

// vaghti touye command line yek file cpp ro mikhaym compile konim:
// g++ j12.cpp
// in g++ barnami'e ast ke touye system ma vojood dare
// j12: command line argument
// hala farz konid barname'e ke khodam neveshtam:
// ./j12.exe
// mikham behesh yek parametr voroodi bedam:
// ./j12.exe New_Microsoft_Exel_Worksheet.xlsx New_Text_Document2.txt
int main(int argc, char *argv[])
// tedad file ha dar argc maiad:
// yeki: j12.exe
// do: New_Microsoft_Excel_Workspace.xlsx
// se: New_Text_Document.txt
// yani agrc = 3 inja
// khodeshoon dar argv mian: araye'ie ast az character* '*?' : engar yek araye'ie az stringHa
{
	vector<Student> students;
	Read_Students_Info(argv[1], students);
}

//##################################################################################################

// j12_2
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
			throw invalid_date(); // dar lahze'ie ke exceptin rokh mide ejraye barname az control adi kharej mishe, dige ina kari anjam nemidan
		// [1]
		// in balaie dar haghighat az oun object binamast
		// hala ma chera object throw mikonim? chera ye type dige throw nemikonim
		// aval in ke in esm kelase mitoone neshoun dahande noe khata bashe, be jaye in ke int bashe masalan
		// dovom in ke exception vazifash ine ke montaghel bokone brooz khata ro az jaie ke rokh mide be jaie ke gharare residegi beshe
		// hala khodetoon ro bezarid jaye kesr ke mikhad residegi bokone: shayad lazem dashte bashe ye chizaie rajebe oun khata bedoone
		// masalan aya tarikhe invalid bood ya formatesh eshtebah bood?!
		// masalan compiler moghe khate shomare khat be ma nide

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

		// nokte injast ke doroste ke main exceptoin ro handle mikone
		// vali tavabe'ie mesle in(hamin ke toush hastim) lazeme ke bedoonand ke exceptioni rokh dade
		// chon in tabe masalan bayad inpute ro close kone
		// ya masalan yek tabe'ie hafeze'ie ro gerefte bashe mikhad azad kone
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
	catch (invalid_date ex) // chon ma dar mahale kashfe exception yek object ro "pass" dadim
	// inja ham mesle tabe(mesla paremeter passing) amal mikinim
	// yani ex mishe hamoon object ounja!
	{
		cout << "ERROR!";
	}
	// baraye 2 catch: na bela fasele bad az akolad baste catch aval catch dovom ro minevisim
	catch (...)
	{ // in yani harchi rokh dad ro in kar ro bokon
	}
}

//###############################################################################################################

// j12_3
// farz konim yek khataie baramoon rokh mide va ma mikhaym vaghti khata rokh dad retry bokonim yani talash bokonim ke oun kar ro dobare
// anjam bedim
// masal mikhaym ke yek dataie ro roye shabake befrestim vase yeki dige bad mibinim ke nemishe
// bad 1 sanie sabr mikonam va bad dobare talash mikonam

#include <iostream>
using namespace std;

// int count = 1;
// inja vase in az ostad error gereft chon count touye namespace std tarif shode bood hala in ke chera az ma error nagereft nemidoonam'?'
// kari ke mitoonim bokonim ine ke har ja az count bekhaym estefade bokonim in joori minevisim -> ::count !
// bejaye std::count ! yani counti ke khodam tarif kardam
// man mitoonam khodam yek namespace tarif konam:
// namespace my_name_space {
//      void f();
// }
// bad : my_name_space::f;

class send_data_exception
{
};

void prepare_data(){};

void send_data(int &count)
{
	if (count <= 3)
		throw send_data_exception();
};

int main()
{
	int count = 1;
	prepare_data();
	bool sent = false;
	while (sent == false)
	{
		try
		{
			send_data(count);
			sent = true;
		}
		catch (send_data_exception e)
		{
			count++;
		}
	}
}
// besayr besyar mohem : loging: ye chizi ro sabt mikonim
// barnameie ke ma minevisim khoobe ke har etefaghe gheyre badihi ro toosh sabt bokone!
// yek file jodaie darim ke in etela'at ro toosh neveshtim
// vase chi?
// che khatahaie
// cerr << "!" :
// agar barname ro redirect karde bashim: ./a.out > output.txt :
// agae kar bala ro bokonim cout ma mire tou oun txt
// vali cerr ma kamakan touye consool neveshte mishe

//###############################################################################################################

// j14

#include <iostream>
using namespace std;

class j14
{
private:
public:
	// inja ke signiture tabe ro moarefi mikonim lazem nist esme moteghayer ha ro benevisim va faghat noe anha ro minevisim
	// vali khob behtare ke benevisim
	j14(int, double);
	void do_any_things(char *, bool);
};

class Person
{
private:
	string name;
	string national_ID;

public:
	Person(string n, string n_ID)
	{
		name = n;
		national_ID = n_ID;
	};
	string get_name()
	{
		return name;
	}
};

class Student : public Person
{
private:
	string student_ID;

public:
	Student(string n, string n_ID, string s_ID) : Person(n, n_ID)
	{
		student_ID = s_ID;
	}
	// man inja vaghti mikham az "name" estefade konam error mide
	// chon name private hastesh
	// inja jalebe ke be ers mibare, yani name dare, vali ghabele dastresi nist barash
	// in hamaro be ers mibare vali ghabele dastres nis barash
	// barayr in kar bayad yek sath dastresi jadid be name protected tarif konam
	// shekle UMLesh ham ine ke yek alamat # mizare ghable oun
};

class Employee : public Person
{
private:
	string employee_ID;
	int salary;

public:
	Employee(string n, string n_ID, string e_ID) : Person(n, n_ID)
	{
		employee_ID = e_ID;
	}
	int calc_salary()
	{
		return 100;
	};
};

class Professor : public Employee
{
private:
public:
	int calc_salary() // dobare in ro inja neveshtim: mohasebe hoghughe osatd ye joor dige anjam mishe: "override" kardan
	{
		return Employee::calc_salary() + 100;
	}
};

main()
{
	// [1]
	Student s1("Ali", "4449859261", "92334006");
	cout << s1.get_name();

	// baraye neveshtane superclass and subclass
	// yek azmooni darim be name IS-A:
	// Student IS-A Person
	// Employee IS-A person
	// Professor IS-A(N) Employee
	// Person IS-A Date -> NOOOOO ->
	// Person HAS-A Date -> ke mishe hamoon rabete composiotion -> toye field haye Person -> Date birth_date;[2]
	// Table* table ri ke ma dar field haye Ball dashtim

	// [3]
}

//###############################################################################################################

// j15
#include <iostream>
using namespace std;

class gerd
{
public:
	virtual string what_are_you() { return "gerd"; }

private:
};

class gerdoo : public gerd
{
public:
	string what_are_you() { return "gerdoo"; } // override

private:
};

int main()
{
	gerd gd1;
	gerd *gd_star1;
	gd_star1 = &gd1;				  // inja compiler error nemide! chon vaghti mikhad assingment ro chek kone type ha ro chek mikone
	cout << gd_star1->what_are_you(); // inja ham compile error nemide! aya be gd_star1 mitoonim begim what_are_you()?
	// mire bebine oun klase method what_are_you() ro dare ya na!? albate agar nadasht be superclass ha ham negah mikone!

	gerdoo goo1;
	gerd *gd_star2;
	gd_star2 = &goo1; // inja compiler iradi nemigire
	cout << "\n"
		 << gd_star2->what_are_you(); // hala soal injast ke aya in mojaz ast ya na? mohem nist ke che natijaie mide, felan mikhaym bebinim
									  // compiler error mide ya na?! inja serfan be type *gd_star2(class gerd) negah mikone va mibine ke aya in method ro dare ya na!?
									  // yani barash mohem nist ke be che noe objecto eshare mikone!

	// khob hala inja natije chi hastesh? age method gers virtual dashte bashe :natije mishe gerdoo!
	// vagarne gerd;
	// injast ke migan dynamic binding: binding yani in ke vaghti migim gd_star2->what_are_you(), in method be koja bind ya vabaste mishe!?
	// yani inke moghe compile moshakhas nist ke in gd_star2->what_are_you() chi mishe?!
	// bastegi dare ghablesh che etefaghi oftade bashe
	// yani moghe ejra(masalan az karbar beporse) moshakhas mishe! -> dynamic
	// pas static darim va dynamic
	// hala karbordesh mire j15_2
}

//###############################################################################################################

// j15_2

#include <iostream>
using namespace std;

class Animal
{
public:
	virtual void make_noise() { cout << "general"; }

private:
};

class Lion : public Animal
{
public:
	void make_noise() { cout << "lion"; }

private:
};

class Wolf : public Animal
{
public:
	void make_noise() { cout << "wolf"; }

private:
};

class Vet
{
public:
	void give_shot(Animal *a)
	{
		a->make_noise();
	}

private:
};

int main()
{

	Lion l1;
	Wolf w1;

	Vet v1;
	v1.give_shot(&l1);
}

//###############################################################################################################

// j16

#include <iostream>
#include <vector>
using namespace std;

class Shape
{
public:
	Shape(double x_, double y_)
	{
		x = x_;
		y = y_;
	}
	void move(double delta_x, double delta_y)
	{
		x += delta_x;
		y += delta_y;
	}
	// void scale(double c);
	// void print(); // ina bayad khodeshoon ro rooye safhe bekeshand!
	// masalan yek barname dige baz shod va dobare vaghti bargashtim in barname dobare khodeshoon ro neshoon bedan

	// khob hala soal injast ke scale ya print ro touye shape chejoori benevisim
	// ebtedaie tarin chizi ke be zehnemoon mirese ine ke khali bezarim
	// aslan az aval manteghi nist ke ma objecti be az noe shape dashte bashim
	// in class ha class haye mojarad ya abstract hastand ->
	// aval in ke bayad virtual bezarim vali be jaye in ke badane bezarim mizarim = 0

	virtual void scale(double c) = 0; // pure virtual method
	virtual void print() = 0;		  // pure virtual method
									  // kelasi ke hadeaghal yek method pure virtual dashte bashe: abstract class: digar nemitavan az an object sakht
									  // touye UML agar esme class ya har kodoom az method ha italic bashad abstract ast
									  // subclass ha movazaf hastand ke scale va print ro piyade sazi bokonand
									  // agar nakonand khodesh abstract mahsoob mishe
protected:
	double x;
	double y;
};

class Rectangle : public Shape
{
public:
	Rectangle(double x, double y, double w, double h) : Shape(x, y)
	{
		width = w;
		height = h;
	}

	void scale(double c)
	{
		width *= c;
		height *= c;
	}
	void print()
	{
		cout << "Rectangle: "
			 << "x = " << x << ", y = " << y << ", width = " << width << ", height = " << height;
	}

private:
	double width;
	double height;
};

class Circle : public Shape
{
public:
	Circle(double x, double y, double r) : Shape(x, y)
	{
		radius = r;
	}

	void scale(double c)
	{
		radius *= c;
	}
	void print()
	{
		cout << "Circle: "
			 << "x = " << x << ", y = " << y << ", radius = " << radius;
	}

private:
	double radius;
};

class C
{
public:
private:
};

int main()
{
	// shekl ha ro bayad chejoori negah darim:
	vector<Shape *> shapes;

	Rectangle r1(1, 2, 3, 4);
	Rectangle r2(1, 3, 2, 4);
	Circle c1(3, 2, 1);

	shapes.push_back(&r1);
	shapes.push_back(&r2);
	shapes.push_back(&c1);

	// yek chizi goft dar mored RSP: 37:00

	// alan dar bala moshkeli vojood dare
	// in ke ma 2 ta mostatil va 1 dayere darim va inja masalan karbar chizi vared nemikone
	// zid daghigh nasho vali inja alan ma mikhaym ke dar zaman ejra karbar yek object besaze
	// yani yek masalan mostatil mikhad bekeshe touye paint vaghti ke clik kard rooye icon mostatil
	// yek object mostatil sakhte beshe:
	// takhsis hafeze pouya: dynamic memory allocation
	// objecti ro dar zaman ejra hafezeie behesh takhsis bedim: besazimesh
	// shayad begi man mitoonam injoori benevisam:
	// Rectangle *rp2 = &Rectangle(0, 0, 0, 0);
	// vali error mide! dar hali ke imtori error nemide!
	Rectangle *rp = &r1;

	// pas bayad in kar ro bokonam:
	Rectangle *rp2 = new Rectangle(2, 9, 4, 1);
	// va badesh hatman bayad deletesh bokonim!
	delete rp2;
	// ma yek chizi dashtim be esme stack
	// harchizi touye yek classi ast hade aghal main
	// oun vaght in rp2 mishe yek moteghayer local rouye frame main rouye stack
	// hala vaghti new mikonim in hafeze dar yek jaye digari be esme heap, ounja ijad mishe
	//
	// agar touye yek function yek new dashtim va bad iunja delete nakardim:
	// ba etmam function khod be khod object delete nemishe chon in hafeze touye heap hastesh va mesle local variable ha nist ke
	// touye stack bashad va ba tarif ounha bian va ba etmam function beran!
	// vali rp az beyn mire! local boode: oun framesh pak mishe
	// va dige be oun object dastresi nadarim: be in object ha garbeg ya zobale miguyand
	// hala chera bayad azad bokonim?
	// khob momkene begim ke barname ma mesle barnamehaye dige
	// chon bebinid vaghti yek barnameie ejra mishe tavasote system amel, system amel miad beheshe hafeze stack mide, hafeze heap mide, hafeze ... mide
	// va vaghti oun barname ro mibandim oun hafeze ha ham pak mishan tavasote system amel
	// khob hala in ke pak mishan chera man dobare biam be soorat dasti pack bokonam:
	// 1- barnameie ke dar modat toolani mikhad ejra beshe va hey bekhad hafeze begire
	// 2- be system amel motaki nabashim

	vector<Shape *> shapes2;
	int i;
	while (1)
	{
		cout << "\nplease choose one of these by its number:" << endl;
		cout << "1- Rectangle   2- Circle   3- Quite    4- print\n";
		cin >> i;
		if (i == 1)
		{
			cout << "please enter x: ";
			double x;
			cin >> x;

			cout << "please enter y: ";
			double y;
			cin >> y;

			cout << "please enter width: ";
			double width;
			cin >> width;

			cout << "please enter height: ";
			double height;
			cin >> height;
			shapes2.push_back(new Rectangle(x, y, width, height));
		}

		else if (i == 2)
		{
			cout << "please enter x: ";
			double x;
			cin >> x;

			cout << "please enter y: ";
			double y;
			cin >> y;

			cout << "please enter radius: ";
			double radius;
			cin >> radius;

			shapes2.push_back(new Circle(x, y, radius));
		}

		else if (i == 3)
		{
			for (int j = 0; j < shapes2.size(); j++)
				delete shapes2[j];

			break;
		}

		else if (i == 4)
		{
			for (int j = 0; j < shapes2.size(); j++)
			{
				shapes2[j]->print();
				cout << endl;
			}
		}

		else
		{
			cout << "incorrect input!" << endl;
		}
	}
}

//###############################################################################################################

// j17

// yek bazi ro mikhaym shabih sazi konim: RoboFight
// robat ha be joone ham mioftand ta yeki barande beshe:
// dar "har marhale" az bazi ya be samte chap miran ya rast be soorat random
// agar oun khoneie ke mikhan beran khali bashe miran ounja vagar na yek robat digari bashe ba oun robate jang mikonand
// bad in robat ha joon haye mokhtalefi darand va har dafe ke jang mikonand yeki jooneshun kam mishe
// in ke barande ki bashe: robat1 ba robat2 mijange natigash random hastesh vali bar vazn joon
// agar yek robat harekat kone va az safhe kharej beshe, sar jash mimoone!

#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<double> delete_a_num_of_nums(vector<double> numbers, int num_index)
{
	vector<double> nums_without_num;

	for (int i = 0; i < num_index; i++)
		nums_without_num.push_back(numbers[i]);

	for (int i = num_index + 1; i < numbers.size(); i++)
		nums_without_num.push_back(numbers[i]);

	return nums_without_num;
}

vector<double> random_arrangement_of_nums(vector<double> numbers)
{
	int num_numbers = numbers.size();

	if (num_numbers == 1)
		return numbers;

	int random_ind = rand() % num_numbers;

	vector<double> nums_without_num = delete_a_num_of_nums(numbers, random_ind);
	vector<double> random_num = random_arrangement_of_nums(nums_without_num);

	random_num.push_back(numbers[random_ind]);
	return random_num;
}

// ________________________________________________________________________________________________

class Robo_line // mohit: yek vector khati ke robat ha roosh gharar migirand
{
public:
	Robo_line(int l) { length = l; }
	bool is_it_inside(int loc)
	{
		if (loc < 0 || loc >= length)
			return 0;
		return 1;
	}

private:
	int length;
};

// ________________________________________________________________________________________________

class Robat
{
public:
	void fight(vector<Robat> &robats);
	void move();
	static vector<Robat> give_me_some_robats(int num_robats);
	static void set_location(vector<Robat> &robats, int robo_line_length);
	static void set_robo_line(vector<Robat> &robats, Robo_line &rl_);
	static void print_robats(vector<Robat> robats, int robo_line_length);

private:
	static Robat give_me_a_robat(int num_robats);
	int ID;
	static int sID;
	int joon; // ya energy
	int location;
	Robo_line *rl;
};

int Robat::sID = 0;

Robat Robat::give_me_a_robat(int num_robats)
{
	Robat r;
	r.ID = sID;
	sID++;
	r.joon = num_robats;
	return r;
}

vector<Robat> Robat::give_me_some_robats(int num_robats)
{
	vector<Robat> robats;
	for (int i = 0; i < num_robats; i++)
	{
		robats.push_back(Robat::give_me_a_robat(num_robats));
	}

	return robats;
}

void Robat::set_robo_line(vector<Robat> &robats, Robo_line &rl_)
{
	for (int i = 0; i < robats.size(); i++)
		robats[i].rl = &rl_;
}

void Robat::set_location(vector<Robat> &robats, int robo_line_length)
{
	int num_robats = robats.size();

	vector<double> numbers;
	for (int i = 0; i < robo_line_length; i++)
		numbers.push_back(i);

	srand(time(0));
	vector<double> randomed_numbers = random_arrangement_of_nums(numbers);

	for (int i = 0; i < num_robats; i++)
		robats[i].location = randomed_numbers[i];
}

void Robat::move()
{
	if (location == -1)
		return;

	int rand_num = rand() % 2;

	if (rand_num == 0)
	{
		if ((rl->is_it_inside(location - 1)) == 1)
			location--;
	}
	else
	{
		if (rl->is_it_inside(location + 1) == 1)
			location++;
	}
}

void Robat::fight(vector<Robat> &robats)
{
	if (location == -1)
		return;

	int sum_joon;
	for (int i = 0; i < robats.size(); i++)
	{
		if (location == robats[i].location && ID != robats[i].ID)
		{
			sum_joon = joon + robats[i].joon;
			int rand_num = rand() % sum_joon + 1;
			if (rand_num > joon)
			{
				location = -1;
				robats[i].joon--;
			}
			else
			{
				robats[i].location = -1;
				joon--;
			}
			break;
		}
	}
}

void Robat::print_robats(vector<Robat> robats, int robo_line_length)
{
	vector<string> PRINT_ROBATS(robo_line_length, "_");
	for (int i = 0; i < robats.size(); i++)
	{
		if (robats[i].location != -1)
			PRINT_ROBATS[robats[i].location] = to_string(robats[i].ID);
	}
	for (int i = 0; i < robo_line_length; i++)
		cout << PRINT_ROBATS[i] << " ";

	cout << "\n";
}

// ________________________________________________________________________________________________

int main()
{
	int robo_line_length = 10;
	Robo_line rl(robo_line_length);

	int num_robats = 5;
	vector<Robat> robats = Robat::give_me_some_robats(num_robats);

	Robat::set_robo_line(robats, rl);

	Robat::set_location(robats, robo_line_length);

	Robat::print_robats(robats, robo_line_length);

	for (int loop = 0; loop < 150; loop++)
	{
		for (int i = 0; i < robats.size(); i++)
			robats[i].move();

		for (int i = 0; i < robats.size(); i++)
			robats[i].fight(robats);

		Robat::print_robats(robats, robo_line_length);
	}

	cout << "\n!";
}

//###############################################################################################################

// j18
// [1]
// j19
// dar rabeta ba voroodi bayad yek fekri bokonim
#include <iostream>
#include <vector>
#include <string>
#include <ctime>
using namespace std;

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

class Borrow;

class Book
{
public:
	Book(string name_);
	int get_code();
	string get_name();
	bool get_existing_status();
	void switch_existing_status();
	void set_borrow(Borrow *brw_);
	Borrow *get_borrow();
	void print_book();

private:
	string name;
	int code;
	static int scode;
	bool existing_status = 1;
	Borrow *brw;
};
int Book::scode = 0;

Book::Book(string name_)
{
	name = name_;
	code = scode;
	scode++;
}

int Book::get_code() { return code; }

string Book::get_name() { return name; }

bool Book::get_existing_status() { return existing_status; }

void Book::switch_existing_status() { existing_status = !existing_status; }

void Book::set_borrow(Borrow *brw_) { brw = brw_; }

Borrow *Book::get_borrow() { return brw; }

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

class Book_list
{
public:
	void add(); // inja ham dar rabete ba code gozari bayad yek fekri bokonim
	void show();
	void show_borrowed_books();
	void show_free_books();
	void show_all_books();
	void search();
	void search_by_code();
	void search_by_name();
	// in mitoone edame dashte bashe, vali inja jash nist, chon baraye khodesh yek mabhasi hastesh
	// va be in mabhas iad rabt nadare!
	void delete_();
	Book *search_this_book(string input);

private:
	vector<Book *> bok_lst;
};

void Book_list::add()
{
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "Add new book" << endl;
		cout << "-----" << endl;
		cout << "Please enter book name or if you give up enter -1: ";
		string name;
		getline(cin, name);
		if (name == "-1")
			return;
		bok_lst.push_back(new Book(name));
		cout << "\"" << name << "\" was registered with code "
			 << "\"" << bok_lst[bok_lst.size() - 1]->get_code() << "\"" << endl;
	}
}

void Book_list::show()
{
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "Book list" << endl;
		cout << "-----" << endl;
		cout << "1- Borrowed books" << endl;
		cout << "2- Free books" << endl;
		cout << "3- All books" << endl;
		cout << "Please enter just the number or if you give up enter -1: ";
		string num;
		getline(cin, num);
		if (num == "-1")
			return;
		else if (num == "1")
		{
			show_borrowed_books();
		}
		else if (num == "2")
		{
			show_free_books();
		}
		else if (num == "3")
		{
			show_all_books();
		}
		else
		{
			cout << "Invalid input!" << endl;
		}
	}
}

void Book_list::show_borrowed_books()
{
	cout << "Borrowed books:" << endl;
	int j = 1;
	for (int i = 0; i < bok_lst.size(); i++)
	{
		if (!bok_lst[i]->get_existing_status())
		{
			cout << "\n";
			cout << j++ << endl;
			bok_lst[i]->print_book();
			cout << "----------------------------------------------------------------------------------" << endl;
		}
	}
}

void Book_list::show_free_books()
{
	cout << "Free books:" << endl;
	int j = 1;
	for (int i = 0; i < bok_lst.size(); i++)
	{
		if (bok_lst[i]->get_existing_status())
		{
			cout << "\n";
			cout << j++ << endl;
			bok_lst[i]->print_book();
			cout << "----------------------------------------------------------------------------------" << endl;
		}
	}
}

void Book_list::show_all_books()
{
	cout << "All books:" << endl;
	for (int i = 0; i < bok_lst.size(); i++)
	{
		cout << "\n";
		cout << i + 1 << endl;
		bok_lst[i]->print_book();
		cout << "----------------------------------------------------------------------------------" << endl;
	}
}

void Book_list::search()
{
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "Search book" << endl;
		cout << "-----" << endl;
		cout << "Search by:" << endl;
		cout << "1- code" << endl;
		cout << "2- name" << endl;
		cout << "Please enter just the number or if you give up enter -1: ";
		string num;
		getline(cin, num);
		if (num == "-1")
			return;
		if (num == "1")
		{
			search_by_code();
		}
		else if (num == "2")
		{
			search_by_name();
		}
		else
			cout << "Invalid input!" << endl;
	}
}

void Book_list::search_by_code()
{
	cout << "Please enter just the book code or if you give up enter -1: ";
	string code;
	getline(cin, code);

	if (code == "-1")
		return;

	bool flag = 0;
	for (int i = 0; i < bok_lst.size(); i++)
	{
		if (code == to_string(bok_lst[i]->get_code()))
		{
			bok_lst[i]->print_book();
			flag = 1;
			break;
		}
	}

	if (flag == 0)
		cout << "There is no such book code or you input invalid code!" << endl;
}

void Book_list::search_by_name()
{
	cout << "Please enter just the book name or if you give up enter -1: ";
	string name;
	getline(cin, name);

	if (name == "-1")
		return;

	for (int i = 0; i < bok_lst.size(); i++)
	{
		if (name == bok_lst[i]->get_name())
		{
			bok_lst[i]->print_book();
		}
	}
}

void Book_list::delete_()
{
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "Delete a book" << endl;
		cout << "-----" << endl;
		cout << "Please enter just the book code or if you give up enter -1: ";
		string code;
		getline(cin, code);

		if (code == "-1")
			return;

		vector<Book *> bok_lst2;
		bool flag = 0;
		int i;
		for (i = 0; i < bok_lst.size(); i++)
		{
			if (code == to_string(bok_lst[i]->get_code()))
			{
				bok_lst[i]->print_book();
				cout << "was deleted" << endl;
				delete bok_lst[i];
				flag = 1;
				break;
			}
			bok_lst2.push_back(bok_lst[i]);
		}
		int j = i + 1;
		for (i = j; i < bok_lst.size(); i++)
			bok_lst2.push_back(bok_lst[i]);
		bok_lst = bok_lst2;

		if (flag == 0)
			cout << "There is no such book code or you input invalid code!" << endl;
	}
}

Book *Book_list::search_this_book(string input)
{
	for (int i = 0; i < bok_lst.size(); i++)
	{
		if (input == to_string(bok_lst[i]->get_code()))
		{
			bok_lst[i]->print_book();
			return bok_lst[i];
		}
	}
	return 0;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

class Customer
{
public:
	Customer(string name_, string ID_);
	string get_ID();
	string get_name();
	void add_borrow(Borrow *brw);
	static bool is_this_ID_invalid(string ID_);
	void check_borrows();
	void print_customer();

private:
	string name;
	string ID;
	vector<Borrow *> borrow_list;
};

Customer::Customer(string name_, string ID_)
{
	name = name_;
	ID = ID_;
}

string Customer::get_ID() { return ID; }

string Customer::get_name() { return name; }

void Customer::add_borrow(Borrow *brw) { borrow_list.push_back(brw); }

bool Customer::is_this_ID_invalid(string ID_)
{
	if (ID_.size() != 10)
		return 1;
	for (int i = 0; i < ID_.size(); i++)
	{
		if (ID_[i] > 57 || ID_[i] < 48)
			return 1;
	}
	return 0;
}

void Customer::print_customer()
{
	cout << "name: \"" << name << "\"  /  "
		 << "ID: \"" << ID << "\"" << endl;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

class Customer_list
{
public:
	void add(); // inja ham dar rabete ba ID gozari bayad yek fekri bokonim
	void show();
	void search();
	void search_by_ID();
	void search_by_name();
	// in mitoone edame dashte bashe, vali inja jash nist, chon baraye khodesh yek mabhasi hastesh
	// va be in mabhas iad rabt nadare!
	void delete_();
	Customer *search_this_customer(string input);

private:
	vector<Customer *> cust_lst;
};

void Customer_list::add()
{
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "Add new Customer" << endl;
		cout << "-----" << endl;
		cout << "Please enter Customer ID or if you give up enter -1: ";
		string ID;
		getline(cin, ID);
		if (ID == "-1")
			return;

		if (Customer::is_this_ID_invalid(ID))
		{
			cout << "This ID is invalid!" << endl;
			continue;
		}

		if (search_this_customer(ID))
		{
			cout << "This ID exists!" << endl;
			continue;
		}

		cout << "Please enter Customer name or if you give up enter -1: ";
		string name;
		getline(cin, name);
		if (name == "-1")
			return;

		cust_lst.push_back(new Customer(name, ID));
		cout << "\"" << name << "\" was registered with ID "
			 << "\"" << ID << "\"" << endl;
	}
}

void Customer_list::show()
{
	for (int i = 0; i < cust_lst.size(); i++)
	{
		cout << "\n";
		cout << i + 1 << endl;
		cust_lst[i]->print_customer();
		cout << "----------------------------------------------------------------------------------" << endl;
	}
}

void Customer_list::search()
{
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "Search customer" << endl;
		cout << "-----" << endl;
		cout << "Search by:" << endl;
		cout << "1- ID" << endl;
		cout << "2- name" << endl;
		cout << "Please enter just the number or if you give up enter -1: ";
		string num;
		getline(cin, num);
		if (num == "-1")
			return;
		if (num == "1")
		{
			search_by_ID();
		}
		else if (num == "2")
		{
			search_by_name();
		}
		else
			cout << "Invalid input!" << endl;
	}
}

void Customer_list::search_by_ID()
{
	cout << "Please enter just the customer ID or if you give up enter -1: ";
	string ID;
	getline(cin, ID);

	if (ID == "-1")
		return;

	bool flag = 0;
	for (int i = 0; i < cust_lst.size(); i++)
	{
		if (ID == cust_lst[i]->get_ID())
		{
			cust_lst[i]->print_customer();
			cust_lst[i]->check_borrows();
			flag = 1;
			break;
		}
	}

	if (flag == 0)
		cout << "There is no such customer ID or you input invalid ID!" << endl;
}

void Customer_list::search_by_name()
{
	cout << "Please enter just the customer name or if you give up enter -1: ";
	string name;
	getline(cin, name);

	if (name == "-1")
		return;

	for (int i = 0; i < cust_lst.size(); i++)
	{
		if (name == cust_lst[i]->get_name())
		{
			cust_lst[i]->print_customer();
			cust_lst[i]->check_borrows();
		}
	}
}

void Customer_list::delete_()
{
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "Delete a customer" << endl;
		cout << "-----" << endl;
		cout << "Please enter just the customer ID or if you give up enter -1: ";
		string ID;
		getline(cin, ID);

		if (ID == "-1")
			return;

		vector<Customer *> cust_lst2;
		bool flag = 0;
		int i;
		for (i = 0; i < cust_lst.size(); i++)
		{
			if (ID == cust_lst[i]->get_ID())
			{
				cust_lst[i]->print_customer();
				cout << "was deleted" << endl;
				delete cust_lst[i];
				flag = 1;
				break;
			}
			cust_lst2.push_back(cust_lst[i]);
		}
		int j = i + 1;
		for (i = j; i < cust_lst.size(); i++)
			cust_lst2.push_back(cust_lst[i]);
		cust_lst = cust_lst2;

		if (flag == 0)
			cout << "There is no such customer ID or you input invalid code!" << endl;
	}
}

Customer *Customer_list::search_this_customer(string input)
{
	for (int i = 0; i < cust_lst.size(); i++)
	{
		if (input == cust_lst[i]->get_ID())
		{
			cust_lst[i]->print_customer();
			return cust_lst[i];
		}
	}
	return 0;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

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
	void set_date(string date);
	void increase_by(int num_day);
	int decrease_by(Date date);
	int num_days();
	static Date get_this_time();
	void print();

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

void Date::set_date(string date)
{
	if (date.size() != 10)
		throw Bad_date_exception();
	if ((date[0] < 48 || date[0] > 57)	  //
		|| (date[1] < 48 || date[1] > 57) //
		|| (date[2] != '/')				  //
		|| (date[3] < 48 || date[3] > 57) //
		|| (date[4] < 48 || date[4] > 57) //
		|| (date[5] != '/')				  //
		|| (date[6] < 48 || date[6] > 57) //
		|| (date[7] < 48 || date[9] > 57) //
		|| (date[8] < 48 || date[8] > 57) //
		|| (date[9] < 48 || date[9] > 57))
		throw Bad_date_exception();

	string d;
	d.push_back(date[0]);
	d.push_back(date[1]);
	string m;
	m.push_back(date[3]);
	m.push_back(date[4]);
	string y;
	y.push_back(date[6]);
	y.push_back(date[7]);
	y.push_back(date[8]);
	y.push_back(date[9]);

	*this = Date(stoi(d), stoi(m), stoi(y));
}

void Date::increase_by(int num_day)
{
	for (int i = 1; i <= num_day; i++)
	{
		day++;
		if (is_valid_date(day, month, year) == 0)
		{
			month++;
			day = 1;
			if (is_valid_date(day, month, year) == 0)
			{
				year++;
				month = 1;
			}
		}
	}
}

int Date::decrease_by(Date date)
{
	int num_start_date = (*this).num_days();
	int num_end_date = date.num_days();
	return num_start_date - num_end_date;
}

int Date::num_days()
{
	int num_days;

	int num_leap_year = 0;
	for (int i = 1; i < year; i++)
	{
		if (is_leap_year(i))
			num_leap_year++;
	}

	num_days = num_leap_year * 366 + (year - 1 - num_leap_year) * 365;

	for (int i = 1; i < month; i++)
	{
		num_days = num_days + days_of_month(i, year);
	}

	return num_days + day;
}

Date Date::get_this_time()
{
	time_t this_time = time(0);
	tm *now = localtime(&this_time);
	int day = now->tm_mday;
	int month = now->tm_mon + 1;
	int year = now->tm_year + 1900;
	return Date(day, month, year);
}

void Date::print()
{
	cout << day << '/' << month << '/' << year;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

class Borrow
{
public:
	static void make_a_borrow(Customer_list cust_lst, Book_list bok_lst);
	static Book *book_things_for_borrow(Book_list bok_lst);
	static Date start_date_things();
	static int end_date_things();
	void print_borrow();
	static void return_a_borrow(Book_list bok_lst);
	static Book *book_things_for_return(Book_list bok_lst);
	static Date return_date_things();

private:
	Customer *cust;
	Book *bok;
	Date start_date;
	Date end_date;
	Date returtn_date;
};

void Borrow::make_a_borrow(Customer_list cust_lst, Book_list bok_lst)
{
	while (1)
	{

		cout << "\n";
		cout << "--------------" << endl;
		cout << "Borrow" << endl;
		cout << "-----" << endl;
		cout << "Please enter Customer ID or if you give up enter -1: ";
		string ID;
		getline(cin, ID);

		if (ID == "-1")
			return;

		Customer *cust = cust_lst.search_this_customer(ID);
		if (!cust)
		{
			cout << "There is no such customer ID or you input invalid ID!" << endl;
			continue;
		}

	label1:
		Book *bok = book_things_for_borrow(bok_lst);
		if (!bok)
			continue;

		Date start_date = start_date_things();
		if (!start_date.decrease_by(Date()))
			goto label1;

		int borrow_length = end_date_things();
		if (borrow_length == -1)
			goto label1;
		Date end_date = start_date;
		end_date.increase_by(borrow_length);

		Borrow *brw = new Borrow;

		brw->cust = cust;
		brw->bok = bok;
		brw->start_date = start_date;
		brw->end_date = end_date;

		cust->add_borrow(brw);
		bok->set_borrow(brw);
		bok->switch_existing_status();

		brw->print_borrow();

		goto label1;
	}
}

Book *Borrow::book_things_for_borrow(Book_list bok_lst)
{
	while (1)
	{
		cout << "Please enter Book code or if you give up enter -1: ";
		string code;
		getline(cin, code);

		if (code == "-1")
			return 0;

		Book *bok = bok_lst.search_this_book(code);

		if (!bok)
		{
			cout << "There is no such code or you input invalid code!" << endl;
			continue;
		}

		if (!bok->get_existing_status())
		{
			cout << "This book has been borrowed!" << endl;
			continue;
		}

		return bok;
	}
}

Date Borrow::start_date_things()
{
	while (1)
	{
		cout << "Please enter start date (dd/mm/yyyy) or if you want today enter y or if you give up enter -1: ";
		string input_date;
		getline(cin, input_date);

		Date date;

		if (input_date == "-1")
			return date;
		else if (input_date == "y")
		{
			date = Date::get_this_time();
		}
		else
		{
			try
			{
				date.set_date(input_date);
			}
			catch (Bad_date_exception)
			{
				cout << "This is invalid date!" << endl;
				continue;
			}
		}

		cout << "Start date is set to ";
		date.print();
		cout << endl;

		return date;
	}
}

int Borrow::end_date_things()
{
	while (1)
	{
		cout << "Please enter brrow length (number of days) or if you give up enter -1: ";
		string borrow_length;
		getline(cin, borrow_length);
		if (borrow_length == "-1")
			return -1;

		bool flag = 0;
		for (int i = 0; i < borrow_length.size(); i++)
		{
			if (borrow_length[i] < 48 || borrow_length[i] > 57)
			{
				cout << "Invalid input!" << endl;
				flag = 1;
				break;
			}
		}
		if (flag == 1)
			continue;

		return stoi(borrow_length);
	}
}

void Borrow::print_borrow()
{
	cout << "Customer \"" << cust->get_name() << "\" with ID "
		 << "\"" << cust->get_ID() << "\"";
	cout << " brrow";
	cout << " book \"" << bok->get_name() << "\" with code "
		 << "\"" << bok->get_code() << "\"";
	cout << " in ";
	start_date.print();
	cout << " to ";
	end_date.print();
	if (returtn_date.decrease_by(Date(1, 1, 1)) == 0)
	{
		cout << "\n"
			 << end_date.decrease_by(Date::get_this_time()) << " days remain" << endl;
		return;
	}
	cout << "\n"
		 << "is returned in ";
	returtn_date.print();
	cout << " with " << end_date.decrease_by(returtn_date) << " days difference" << endl;
}

void Borrow::return_a_borrow(Book_list bok_lst)
{
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "Return" << endl;
		cout << "-----" << endl;

	label1:
		Book *bok = book_things_for_return(bok_lst);
		if (!bok)
			break;

		Date return_date = return_date_things();
		if (!return_date.decrease_by(Date()))
			goto label1;

		Borrow *brw = bok->get_borrow();

		brw->returtn_date = return_date;

		bok->switch_existing_status();

		brw->print_borrow();

		goto label1;
	}
}

Book *Borrow::book_things_for_return(Book_list bok_lst)
{
	while (1)
	{
		cout << "Please enter Book code or if you give up enter -1: ";
		string code;
		getline(cin, code);

		if (code == "-1")
			return 0;

		Book *bok = bok_lst.search_this_book(code);

		if (!bok)
		{
			cout << "There is no such code or you input invalid code!" << endl;
			continue;
		}

		if (bok->get_existing_status())
		{
			cout << "This book has not been borrowed!" << endl;
			continue;
		}

		return bok;
	}
}

Date Borrow::return_date_things()
{
	while (1)
	{
		cout << "Please enter return date (dd/mm/yyyy) or if you want today enter y or if you give up enter -1: ";
		string input_date;
		getline(cin, input_date);

		Date date;

		if (input_date == "-1")
			return date;
		else if (input_date == "y")
		{
			date = Date::get_this_time();
		}
		else
		{
			try
			{
				date.set_date(input_date);
			}
			catch (Bad_date_exception)
			{
				cout << "This is invalid date!" << endl;
				continue;
			}
		}

		cout << "return date is set to ";
		date.print();
		cout << endl;

		return date;
	}
}

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

void Book::print_book()
{
	cout << "name: \"" << name << "\"  /  "
		 << "code: \"" << code << "\"" << endl;

	if (!get_existing_status())
		brw->print_borrow();
}

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

void Customer::check_borrows()
{
	if (borrow_list.size() == 0)
		return;
	cout << "This customer has some borrows, do you want to see?(yes or no): ";
	string input;
	getline(cin, input);

	if (input == "yes")
	{
		for (int i = 0; i < borrow_list.size(); i++)
			borrow_list[i]->print_borrow();
	}
	else if (input == "no")
		return;
	else
		cout << "Invalid input!";
}

///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
	Book_list bok_lst;
	Customer_list cust_lst;

	string input;
	while (1)
	{
		cout << "\n";
		cout << "--------------" << endl;
		cout << "./" << endl;
		cout << "-----" << endl;
		cout << "1- Borrow" << endl;
		cout << "2- Books" << endl;
		cout << "3- Customers" << endl;
		cout << "4- Return" << endl;
		cout << "5- Exit" << endl;
		cout << "Please enter just the number: ";
		getline(cin, input);

		if (input == "5")
			break;
		else if (input == "1")
			Borrow::make_a_borrow(cust_lst, bok_lst);
		else if (input == "2")
		{
			while (1)
			{
				cout << "\n";
				cout << "--------------" << endl;
				cout << "Books" << endl;
				cout << "-----" << endl;
				cout << "1- Books list" << endl;
				cout << "2- New book" << endl;
				cout << "3- Search books" << endl;
				cout << "4- Delete book" << endl;
				cout << "5- Back" << endl;
				cout << "Please enter just the number: ";
				getline(cin, input);

				if (input == "5")
					break;
				if (input == "1")
					bok_lst.show();
				else if (input == "2")
					bok_lst.add();
				else if (input == "3")
					bok_lst.search();
				else if (input == "4")
					bok_lst.delete_();
				else
					cout << "Invalid input!" << endl;
			}
		}
		else if (input == "3")
		{
			while (1)
			{
				cout << "\n";
				cout << "--------------" << endl;
				cout << "Customers" << endl;
				cout << "-----" << endl;
				cout << "1- Customers list" << endl;
				cout << "2- New Customer" << endl;
				cout << "3- Search Customers" << endl;
				cout << "4- Delete Customer" << endl;
				cout << "5- Back" << endl;
				cout << "Please enter just the number: ";
				getline(cin, input);

				if (input == "5")
					break;
				if (input == "1")
					cust_lst.show();
				else if (input == "2")
					cust_lst.add();
				else if (input == "3")
					cust_lst.search();
				else if (input == "4")
					cust_lst.delete_();
				else
					cout << "Invalid input!" << endl;
			}
		}
		else if (input == "4")
			Borrow::return_a_borrow(bok_lst);
		else
			cout << "Invalid input!" << endl;
	}

	return 0;
}

//###############################################################################################################

// vector<Class_a> cla;
// dar bala Class_a cunstructor bedoone argoman dare
// vali mibinim ke error nemide
// chon cla sizesh yeke va hanooz objecti nasakhte!
// vali
// vector<Class_a> cla(10);
// error mide chon 10 ta object azash sakhtim va masalan bayad benevisim
// vector<Class_a> cla(10, Class_a("str", 2.2));
//
// j18
// j19
// [1]

//###############################################################################################################

#include <iostream>
using namespace std;

// j20
// modiriate hafeze dar class ha
// agar ma bekhahim kelas haei dashte bashim ke toush takhsis hafeze pouya deare
// yek adabi ro bayad re'ayat bokonim
// class stack ro mikhaym piade sazi konim
// ma chetor yek vector dashtim ke mitoonestim anasor ro toush ezafe bokonim
// stack: akharin onsori ke ezafe kardim, avalin onsori bashe ke barmidarim
//
// araye ha static boodand yani dar zaman compile bayad andazashoon moshakhas mibood
// amma vector takhsis hafeze pouya ast, yani dar zamane ejra new mikone va delete

class Invalid_operation_ex
{
};

class Stack
{
public:
	Stack(int size = 10); // daghighan shabihe cunstructori ke vase vector darim vaghti migim: vector<int> v(10):
	// chand ta onsor avale kar baraye ma allocate bokon
	// vali inja in size maximum size hastesh
	// be in tarigh ke man neveshtam yani in ke mitoonam dar main benevizam: Stack s;: bedoone argomant

	~Stack(); // distructor -> kharabesh mikone

	void push(int x);							// yek adad ro mizare rouye stack
	void pop();									// baresh midare balaie ro
	int top() const;							// negah mikone bebine chie rouye stack
	int element_count() const { return count; } // chand ta onsor gharar darand touye stack ma!

private:
	int size;
	int count;
	int *elements;
};

Stack::Stack(int size)
{
	cout << "__cunstructor clalled!" << endl;
	this->size = size;
	count = 0;
	elements = new int[size]; // pointerist be ebtedaye oun jaie ke hafeze ast va oun adad ha ro too khodesh negah dashte
							  // be andaze size ta int poshte sar ham baraye ma allocate bokon
							  // alan inja dynamic kar kardim
							  // ina ro too bakhshi az hafeze be name heap allocate mikone
							  // yani baghie eleman ha ro ba beraket behesh dastrasi darim -> elements[i] -> i omin intiger ro behemoon mide
}

Stack::~Stack()
{
	cout << "__destructor called!" << endl;
	delete[] elements; // chon elements be onvane araye new shode bood
					   // khob hala in destructor key sada mishe?
					   // vaghti ma dakhele main hastim touye stack yek frami tashkil mishe
					   // ke touye oun frame tamame moteghayer haye main dar ebteda beheshoon
					   // be sourate outo hafeze takhsis dade mishe dar frame
					   // va dar akhare main pak mishe ke roye stack(ghadim) in kar anjam mishe
					   // hala baraye in kar baraye stack khodemoon mire destructoresh seda mishe
					   //
					   // oun hafeze ie ke akhare barname azad mishe hafezeie ast ke global
					   // variable ha ro toosh be vojood miarim
}

void Stack::push(int x)
{
	if (count >= size)
		throw Invalid_operation_ex();

	elements[count] = x;
	count++;
}

void Stack::pop()
{
	if (count == 0)
		throw Invalid_operation_ex();
	count--;
}

int Stack::top() const
{
	if (count == 0)
		throw Invalid_operation_ex();
	return elements[count - 1];
}

int main()
{

	Stack s;

	// alan hafeze'ie ke gereftim to pas nadadim, delete nakardim
	// ama moshkel injast ke in Stack yek classi hast ke ma dar ekhtiare baghie gharar dadim mesle vector
	// va alan darim estefade mikonim
	// ma(estefade konnade) alan chizi new nakardim ke bekhaym delete bokonim
	// pas bayad in Stack ke khodesh new karde khodesh ham hafezash ro azad bokone
	// hala stacke key mifahme ke hala kesi behesh niaz nadare va bayad delete beshe?
	// ma bayad code marboot be azad shodane hafeze ro minevisim va khode c++ outomatic sedash mikone
	// oun chizi ke ishoon baraye ma dare esmesh hasr distructor

	cout << "do some proccesing!" << endl;
	cout << "do some proccesing!" << endl;
	cout << "do some proccesing!" << endl;

	for (int i = 0; i < 5; i++)
	{
		cout << "do some proccesing in for!" << endl;
	}

	for (int i = 0; i < 5; i++)
	{
		Stack s2(10);
		cout << "do some proccesing in for2!" << endl;
	}

	// vaghti barname az main miad biroon frame main rooye stack pak mishe
	// va age destructor nakonim hafeze elements touye heap baghi mimoone
	//
}

//###############################################################################################################

// j20_2

#include <iostream>
using namespace std;

class Invalid_operation_ex
{
};

class Stack
{
public:
	Stack(int size = 10);
	~Stack();
	void push(int x);
	void pop();
	int top() const;
	int element_count() const { return count; }

private:
	int size;
	int count;
	int *elements;
};

Stack::Stack(int size)
{
	cout << "__cunstructor clalled!" << endl;
	this->size = size;
	count = 0;
	elements = new int[size];
}

Stack::~Stack()
{
	cout << "__destructor called!" << endl;
	delete[] elements;
}

void Stack::push(int x)
{
	if (count >= size)
		throw Invalid_operation_ex();

	elements[count] = x;
	count++;
}

void Stack::pop()
{
	if (count == 0)
		throw Invalid_operation_ex();
	count--;
}

int Stack::top() const
{
	if (count == 0)
		throw Invalid_operation_ex();
	return elements[count - 1];
}

void print_stack(Stack s)
{
	while (s.element_count() > 0)
	{
		cout << s.top() << endl;
		s.pop();
	}
}

int main()
{

	Stack u(10);
	u.push(10);
	u.push(25);
	u.push(3);
	print_stack(u);

	// [1]
}

//###############################################################################################################

// j20_3

#include <iostream>
using namespace std;

class Invalid_operation_ex
{
};

class Stack
{
public:
	Stack(int size = 10);
	Stack(const Stack &s); // copy constructor: yani baraye initialize estefade mishe
	// initialize shodan az roye mojoode dige
	// yani ma mikhaym in object ro besazim az rouye objec dige
	// (dakhele parantez), in seda mishe
	// const ke yani sabet mimoone oun objecti ke mikhaym azash copy beshim
	// call by refrence ham shode chon agar call by value beshe
	// dobare hamoon ash o hamoon kase
	// yani chon call by value hastesh compiler mire dobare hamin copy constructor
	// ro seda mizane va dobare va dobare ...
	~Stack();
	void push(int x);
	void pop();
	int top() const;
	int element_count() const { return count; }
	Stack &operator=(const Stack &); // ->
									 // (w = u) + v

private:
	int size;
	int count;
	int *elements;
};

Stack::Stack(int size)
{
	cout << "__cunstructor clalled!" << endl;
	this->size = size;
	count = 0;
	elements = new int[size];
}

Stack::Stack(const Stack &s)
{
	cout << "__copy constructor called!" << endl;
	size = s.size;
	count = s.count;
	elements = new int[size];
	for (int i = 0; i < count; i++)
		elements[i] = s.elements[i];
}

Stack::~Stack()
{
	cout << "__destructor called!" << endl;
	delete[] elements;
}

void Stack::push(int x)
{
	if (count >= size)
		throw Invalid_operation_ex();

	elements[count] = x;
	count++;
}

void Stack::pop()
{
	if (count == 0)
		throw Invalid_operation_ex();
	count--;
}

int Stack::top() const
{
	if (count == 0)
		throw Invalid_operation_ex();
	return elements[count - 1];
}

void print_stack(Stack s)
{
	while (s.element_count() > 0)
	{
		cout << s.top() << endl;
		s.pop();
	}
}

Stack &Stack::operator=(const Stack &s)
{
	// agar benevise u = u; ?
	//
	if (this == &s)
		return *this;

	// agar benevisam *this = s chi?
	// lazeme ke in ro overload bokona
	// amalgar tasavi by default overload nashode
	// baraye class haye ma

	count = s.count;
	size = s.size;
	delete[] elements; // momkene andaze chap va
	// rast ba ham fargh dashte bashe
	// man nemitoonam az hamoon hafeze stefade
	// bokonam
	elements = new int(size);
	for (int i = 0; i < count; i++)
		elements[i] = s.elements[i];
	return *this;
}

int main()
{

	Stack u(10);
	u.push(10);
	u.push(25);
	u.push(3);
	print_stack(u);

	// [1]

	Stack v = u; // v ro be onvane yek stack
	// besaz va "initializesh kon az rouye u"
	// copy constructor seda mishe
	// yani constructor asli seda nemishe
	// copy constructor seda mishe ->
	// in daghighan moadel ast ba
	// Stack v(u); -> syntax copy constructor

	Stack w; // inja khode constructor seda
			 // mishe va alan ma yek objecti darim
			 // ke sizesh 10 va count 0
			 // va 10 khoone behesh takhsis dade shode

	// w = u; // dobare run time error mide
	// field by field copy mikone chon copy
	// constructor dargir nist chon asasan
	// constructioni dargir nist
	// bayad operator assingment ro overload bokonim
	// ta be jaye in ke field by field copy bokone
	// deep copy bokone
}

// ina hame makhsoos classi bood ke khodesh
// hafeze dynamic allocate mikone(new karde)
// bayad 3 ozv barash besazim:
// destructor / copy constructor / assingment operator
// hala age dashte basham
// Stack s = new Stack(10);
// hafezash ro rasm mikonim [1]
// in khat toye yek tabeie neveshte shode dige
// ke oun tabe yek frami dare ke in s
// moteghayere mahali ast dar oun tabe
// az noe pointer be stack hala har chizi ke new
// mikonim toye heap mire
// pas yek doone Stack s inja touye heap allocate
// mishe, ke yek count dare, yek size dare
// va yek elements
// ke touye constructor stack oumadim giftim ke bia
// vase element hafeze new kon
// new mishe touye heap dobare
// hala man dar bargharari enzebate modiriate hafeze
// bayad akhare tabe benevisam delete s;
// yani hafeze Stack s ro azad kon
// yani Stack s dare az beyn mire va destructoresh seda mishe
// chon har vaght stacki mikhad az beyn bere
// c++ outonatic destructor oun ro seda mizane
// va oun elements ro pak mikone

// nokte akhar in ke chera garbeg collectin nadarim
// bazi az zaban haye barname nevisi mesle
// java , c# , python
// darand
// yani khodeshoon miran hafe ze haie ke beheshoon
// hich pointeri nist pak mikonand
// vali in kare asooni nist va tashkhid in ke yek
// hafeze garbeg ast ya na!
// va cpu mibare
// barname java ke ejra mikonim yeho mibinim ke
// cpu raft bala va paien(kasri az sanie)

//###############################################################################################################
// j21
// sakhteman dade linked list
// linkes list yek nemoone sade az dynamic data structure hastesh
// sade tarin stucture: list -> khati
// yeki dige derakhti
//
// bahs data structure ha az do zavie ghabele motale'e ast
// 1- dar dars data structure: chejoori ma in ha ro piade sazi bokonim
// joori ke betoonim amaliate sari'ie roshooon dashte bashim
// masalan yek onsor ro ezafe va hazf bokonam kheyli sari
// 2- oun chizi ke ma bishtar behesh negah mikonim
// ma in ha ro be onvane (ADT)abstract data type negah konim:
// derakht ma list va ... yek abstract data type hastesh
// yani yek seri operation ha ie ro dar ekhtiare ma gharar mide
// masalan yek tak onsor midam be man mige kojast
// chejoori in piade sazi shode ro ma kari nadarim
// yani abstract(mojarad) az piade sazish
// engar man daram harf mizanam az class tree
// hala linked list yek piade sazi khasi ast az list
// che vijegi dare? chera ma doost darim linked list dashte bashim
// be jaye in ke biaym anasoresh ro be sourate fiziki
// mojavere ham gharar bedim
// chon tooye yek araye va vector tartib anasor az hamjavari fizikie ina touye hafeze be dast miad
// adress khone dovom dorost bad az khoone aval hastesh
// onsore badi dar khoone hafeze badi hastesh
// vali in baraye ma dardesar haie ro ijad mikone
// vali dar linked list lozoomi nadare ke ina fiziki hamjavar bashand
// har gere'ie az in list ma yek structurist ke do ta onsor dare yek dade va do pointeri be gere badi
// shift dadane anasor touye araye baraye ma dardesar saze vaghti mikhaym yek deraye ro hazf konim
//
// mitoonam begam bejaye in ke yek doone next(pointer) dashte basham
// do ta next dashte basham(derakht)

// hala badish? masalan mikham beram khoone 8
// bayad az head shoroo konam va yeki yeki beram jelo ta be 8 beresam
// vali touye vector mostaghim mitoonam begam deraye 8

#include <iostream> // touye c++ struct eyne class
// yani mitoone method dashte bashe, constructor dashte bashe
// hastesh ba do tafavot
// bu default age hichi nanevisim
// access anasoresh public dar nazar gerefte mishe bar akse class
// farghe dovom touye inheritence -> : public ...
// baraks hastesh

using namespace std;

// class node moadel ast ba yeki az nide haye linked list
// lozoomi ham nadare ke az class stefade konim
// mishe az sturct ham
class Node
{
public:
	Node(int d, Node *n = NULL, Node *p = NULL)
	{
		data = d;
		next = n;
		previous = p;
	}

	int data;
	Node *next;
	Node *previous;

private:
};

// tabe'ie ke anasor list ro baraye man print bokone dar khoroji
// vighti mikhaym yek list ro be yeki pass bokonim
// adress headesh ro pass mikonim
void print_list(Node *list)
{ // zatesh recursive hastesh yani hamoon tor ke address
	// yek node khodesh yek list hastesh
	// next oun node khodesh yek list ast
	if (list == NULL)
	{
		cout << endl;
		return;
	}

	cout << list->data << " ";

	print_list(list->next);
}
// in balaie hey frame dorost mikone

void print_list_non_recursive(Node *list)
{

	Node *current_node = list;

	while (current_node != NULL)
	{
		cout << current_node->data << " ";
		current_node = current_node->next;
	}

	cout << endl;
}

void print_list_non_recursive2(Node *list)
{
	for (Node *current_node = list; current_node != NULL; current_node = current_node->next)
		cout << current_node->data << " ";

	cout << endl;
}

void append(Node *&list, int x) // yek onsor ro be entehaye list ezefe konam
{
	// bebin inja age & nazarim call by value hastesh
	// yani hamishe meghdare list dar main copy mishe
	// dar moteghayere mahali list
	// baraye hamin dar shrayete if zir majboorim call by referene by & pass konim

	if (list == NULL)
	{
		Node *n = new Node(x);
		list = n;
		return;
	}

	// man bayad beram akhar list ro peyda bokonam
	Node *last = list;

	while (last->next != NULL)
		last = last->next;

	// mohem -> agar man be in sourat tarif bekonam
	// Node n(x); -> moshkeli ke pish miad ine ke bad az in ke tabe oumadim biroon
	// hafeze n(moteghayer mahali) azad mishe
	// vali age new bokonam touye heap new mishan
	Node *n = new Node(x, NULL, last);
	last->next = n;
}

void push_front(Node *&list, int x)
{
	if (list == NULL)
	{
		Node *n = new Node(x);
		list = n;
		return;
	}

	Node *n = new Node(x, list, NULL);
	list->previous = n;

	list = n;
}

void delete_list(Node *&list)
{
	if (list == NULL)
		return;

	Node *next = list->next;
	delete list;
	delete_list(next);

	list = NULL;
}

void delete_list_non_recursive(Node *&list)
{
	while (list != NULL)
	{
		Node *next = list->next;
		delete list;
		list = next;
	}
}

int main()
{
	Node a(2);
	Node b(-6);
	Node c(27);

	a.next = &b;
	b.previous = &a;
	b.next = &c;
	c.previous = &b;

	print_list(&a);
	print_list_non_recursive(&a);
	print_list_non_recursive2(&a);

	// khob in khoob nist chon static trin shekle momken hastesh
	// na bayad be ezaye har node yek moteghayer tarif konim
	// in joori bayad source barname ro avaz bokonim
	// bayad doone doone ezafe va kam bokonim
	// pas bayad hafeze node ha dar heap bashe

	Node *ns = &a;
	append(ns, 45); // chera vaghti be jaye ns &a bezarim error mide'?'"?"
	print_list(&a);

	Node *list = NULL; // age NULL nabood chi '?'"?"
	append(list, 1);
	append(list, 59);
	append(list, -10);
	print_list(list);

	push_front(list, 45);
	print_list(list);

	delete_list_non_recursive(list);
	print_list(list);

	append(list, 4);

	delete_list(list);
	print_list(list);
}

//###############################################################################################################
// j21_2
// yek piade sazi diege vase linked ...
// in ke ma sakhtare node ro dashte bashim
// vali yek chize digari vase list dashte bashim ke engar dare kolle linked list ro namayandegi mikone
// liste bayad destruct beshe copy construct beshe

#include <iostream>
using namespace std;

class Bad_index
{
};

class Node
{
public:
	Node(int d, Node *p = NULL, Node *n = NULL)
	{
		data = d;
		previous = p;
		next = n;
	}

	friend class List;

private:
	int data;
	Node *previous;
	Node *next;
};

class List
{
public:
	List();
	~List();
	List(const List &);
	void push_front(int x);
	void push_next_to(int i, int x);
	void push_back(int x);
	int length() const;
	int search(int x);
	void delete_(int i);
	void print() const;
	List &operator=(const List &);
	int &operator[](const int i);

private:
	Node *return_ith_node_s(int i);
	Node *start;
	Node *last; // inja in lazem nabood
				// va yek hazineie baramoon dare aval in ke hafeze migire
				// dovom in ke har ja bayad last ro taghir bedim ...
				// vali khoobi ke dare ine ke ma har vaght mikhaym be akhari
				// dastresi dashte bashim lazem nist ke yek loop bezenim berim ta akhar
				// ke in behtare
};

List::List()
{
	start = NULL;
	last = NULL;
}

List::~List()
{
	Node *n = start;
	while (n != NULL)
	{
		Node *next = n->next;
		delete n;
		n = next;
	}

	start = last = NULL;
}

List::List(const List &l)
{
	for (Node *n = l.start; n != NULL; n = n->next)
		push_back(n->data);
}

void List::push_front(int x)
{
	Node *n = new Node(x, NULL, start);
	if (start != NULL)
		start->previous = n;

	start = n;
	if (last == NULL)
		last = start;
}

void List::push_next_to(int i, int x)
{

	if (i == length() - 1)
	{
		push_back(x);
		return;
	}

	Node *n;
	try
	{
		n = return_ith_node_s(i);
	}
	catch (Bad_index bd)
	{
		throw;
	}

	Node *new_node = new Node(x, n, n->next);
	n->next = new_node;
	n->next->previous = new_node;
}

void List::push_back(int x)
{
	Node *n = new Node(x, last, NULL);
	if (start != NULL)
		last->next = n;

	last = n;
	if (start == NULL)
		start = last;
}

int List::length() const
{
	int i = 0;
	for (Node *n = start; n != NULL; n = n->next)
		i++;
	return i;
}

int List::search(int x)
{
	int i = 0;
	int flag = 0;
	for (Node *n = start; n != NULL; n = n->next)
	{
		if (x == n->data)
		{
			flag = 1;
			return i;
		}
		i++;
	}

	if (flag == 0)
		return -1;
}

void List::delete_(int i)
{
	Node *n;
	try
	{
		n = return_ith_node_s(i);
	}
	catch (Bad_index bd)
	{
		throw;
	}

	if (i == 0)
	{
		Node *next_to_start = start->next;
		delete start;
		next_to_start->previous = NULL;
		start = next_to_start;
		return;
	}

	if (i = length() - 1)
	{
		Node *before_to_last = last->previous;
		delete last;
		before_to_last->next = NULL;
		last = before_to_last;
		return;
	}

	n->previous->next = n->next;
	n->next->previous = n->previous;
	delete n;
}

void List::print() const
{
	for (Node *n = start; n != NULL; n = n->next)
		cout << n->data << " ";

	cout << endl;
}

List &List::operator=(const List &l)
{
	Node *n = start;
	while (n != NULL)
	{
		Node *next = n->next;
		delete n;
		n = next;
	}
	start = last = NULL;

	for (Node *n = l.start; n != NULL; n = n->next)
		push_back(n->data);

	return *this;
}

int &List::operator[](const int i)
{
	Node *n;
	try
	{
		n = return_ith_node_s(i);
	}
	catch (Bad_index bd)
	{
		throw;
	}

	return n->data;
}

Node *List::return_ith_node_s(int i)
{
	if (i >= length())
	{
		cout << "Bad index!";
		throw Bad_index();
	}

	Node *n = start;
	for (int j = 0; j < i; j++)
	{
		n = n->next;
	}
	return n;
}

int main()
{
	List l;
	l.print();

	l.push_front(3);
	l.print();

	l.push_front(-5);
	l.push_front(8);
	l.print();

	List l2;

	l2.push_back(3);
	l2.print();

	l2.push_back(-5);
	l2.push_back(8);
	l2.print();

	List l3 = l2;
	l3.print();

	List l4;
	l4 = l3;
	l3.print();

	cout << l4.length() << endl;

	List l5;
	l5.push_back(65);
	l5.push_back(123);
	l5.push_back(-852);
	cout << l5[1] << endl;

	l5[1] = 3;
	l5.print();

	l5.push_next_to(0, 11);
	l5.print();

	l5.push_next_to(3, 11);
	l5.print();

	cout << l5.search(3) << endl;
	cout << l5.search(-11) << endl;

	l5.delete_(0);
	l5.print();

	l5.delete_(l5.length() - 1);
	l5.print();
}

//###############################################################################################################

// j23
// roykardi ke ma touye code ghabli dashtim yani stefade az index engar
// ouni ke touye linked list stefade mikonnand nist
// roukardi ke alan darim intori ast ke
// bedoone dar ekhtiar gharar dadane node
// ... iterator

// dar tarahi class ha osoolan method ha ro taghsim konim be do joor method
// command va query
// dastoori va sharhe vaziat

// vaghti yek classi ro kesi gharar nist bahash kari dashte bashe
// chi kar konam ke makhfi beshe, hishki natoone classe ro bebine
// too private yek class dige tarifesh konam
// faghat ounja ghabele stefade khahad bood

// ba'ad in ke ma in iterator ro baraye sakhtar haye mokhtalefi darim(set, tree) be joz list
// yani bayad biam benevisam list_iterator va set_iterator va tree_iterator
// vali mitoonim iterator har kodoom ro touye class khodesh(list) dar public tarif konim
// oun vaght bayad begam List::Iterator yani list mojoodi ast ke tamame in baro bache hash ro ba khodesh dare
// vali dar in soorat ham har ja bayad iz friendship stefade konim inja ham bayad stefade konim

// class ha bayad mojoodati bashand ke sakhtare baste darand va yek kar anjam midan
// list kare nagahdari anjam mide va chize dige'ie nabayad azash bekhaym masalan begim iterate kon
// iterator iterate faghat mikone

// vaghti touye inheritency yek chizi ro override mikonim
// mitoonim sathe dastresi methode ro zaief tar konim ya nakonim nemidoonam!
// yani az public biarim private ya na ya baraks

//###############################################################################################################

// j23_2
#include <iostream>
using namespace std;

// yek cell ie tarif bokonam ke

template <typename T> // T yek parameter ast, ke mitoone type haye mokhtalef migire -> type parameter
// yani class Cell yek class parametric ast
// in dare mige T az nno'e typename ast
class Cell
{
public:
	Cell(T data_) { data = data_; }
	T get_value();
	void set_value(T data_);

private:
	T data;
};

template <typename T>
T Cell<T>::get_value() { return data; }

template <typename T>
void Cell<T>::set_value(T data_) { data = data_; }

int main()
{
	Cell<string> c("job");
	// engar in string pass mishe be jaye T va dar hame T ha jaygozari mishe

	c.set_value("!");
	cout << c.get_value() << endl;
}

//###############################################################################################################

// j24
#include <iostream>
using namespace std;

// class Pair ke yek zoje morateb hastesh

template <typename U, typename V>
class Pair
{
public:
	Pair(U first_, V second_)
	{
		first = first_;
		second = second_;
	}
	U get_first() { return first; }
	V get_second() { return second; }

private:
	U first;
	V second;
};

// function ha ham mitoonand tamplate tarif beshan
template <typename T, typename U>
void print(T A, U B[])
{
}

int main()
{
	Pair<string, bool> p("s", 1);
	cout << p.get_first() << " " << p.get_second() << endl;

	int q = 3;
	int A[] = {1, 2, 3};
	double B[5] = {1.2, 3};
	char C[] = {'a', 'b'};

	cout << A << endl;

	print(A, B);
}

//###############################################################################################################

// j24_2
// eshare gar be tavabe
// bazi oughat shoma doost darid ke ba tavabe'etooon yek jooraie be dide data kar konid
// chejoori man esharegar be yek dade ro mirizam touye yek moteghayeri
// inja esharegar be yek code ya amaliat ro mirizam touye yek moteghayeri

#include <iostream>
using namespace std;

typedef int INT;
typedef void (*func_print_type)(int);

void print(int x)
{
	cout << x << endl;
}

void print_twice(int x)
{
	cout << x << " " << x << endl;
}

int main()
{
	// ma migim ke : void f(int);
	// yani in f yek tabe ast ke int ro migire va hichi bar nemigardoone
	// oun khate bala ro mitoonim baraye moarefi tabe ke masalan begim ke ma in tabe ro darim, touye codemoon biarim
	// hala ma darim: int (*p); : in yani *p inte va p eshare mikone be yek int
	// hala darim:
	void (*func_print)(int);

	func_print = print;
	func_print(3);

	func_print = print_twice;
	func_print(4);

	INT n = 3;

	func_print_type print_func1;
}

//###############################################################################################################

// j24_3
#include <iostream>
#include <map>
using namespace std;

typedef int (*opr_func)(int, int);

int add(int x, int y) { return x + y; }
int sub(int x, int y) { return x - y; }
int mult(int x, int y) { return x * y; }
int divide(int x, int y) { return x / y; }

int main()
{
	map<string, int> grades;
	grades["Mohammd"] = 12;
	// chizi ke negah midare baraye ma yek negasht hastesh

	cout << grades["Mohammd"] << endl;

	string s;
	cin >> s;

	map<char, opr_func> operat;
	operat['+'] = add;
	operat['-'] = sub;
	operat['*'] = mult;
	operat['/'] = divide;

	int result = s[0] - '0';
	for (int i = 1; i < s.size() - 1; i += 2)
		result = operat[s[i]](result, s[i + 1] - '0');

	cout << result;
}

//###############################################################################################################
// j24_4

// mikhahim az tabe qsort: quick sort stefade konim
// in tabe da c neveshte shode na templati ast na classi ast vali function pointer hast
// gharar ast yek list of any things ro begire va baraye ma sort kone
// void qsort(void* base, size_t num, size_t size, int (*compar)(const void*, const void*))
// type araye ro bayad chi begire? template ke nadare!?
// void* base: eshare be yek chizi!
// dakhele parantez: nemitoonam benevisam: q = *base; chon ke in nemidoone cheghadr hafeze ekhtesas bede be in q
// vali motoonam castesh bokonam:
// int *q = (int*) base;
// hala parantez baste
// base man yani shoroo'e araye man touye base hastesh
// num: mishe toole araye
// size: har koodoomesh size byte hastesh
// hala chejoori sort kone:
// compar: man bayad benevisam: agar samte chapie koochik tar bood manfi bargarde ...

#include <iostream>
using namespace std;

int compar(const void *a, const void *b)
{
	return *((int *)a) - *((int *)b);
}

struct Student
{
	string name;
	int ID;
};

int compare_student_name(const void *a, const void *b)
{
	Student s1 = *(Student *)a;
	Student s2 = *(Student *)b;

	if (s1.name > s2.name)
		return 1;
	if (s1.name < s2.name)
		return -1;
	if (s1.name == s2.name)
		return 0;
}

int main()
{
	int A[] = {10, 0, -9, 12, 777, 1, 19, 3, 785, 3, 0};
	int size_of_A = sizeof(A) / sizeof(int);
	cout << size_of_A << endl;
	qsort(A, size_of_A, sizeof(int), compar);
	for (int i = 0; i < size_of_A; i++)
		cout << A[i] << " ";
	cout << endl;

	Student s[] = {{"m", 123}, {"q", 111}, {"qm", 456}};
	int size_of_s = sizeof(s) / sizeof(Student);
	qsort(s, size_of_s, sizeof(Student), compare_student_name);
	for (int i = 0; i < size_of_s; i++)
		cout << s[i].name << " ";
	cout << endl;
}

//###############################################################################################################

// j25

// ketabkhane STL: standard template library
// ma dar toole term didim ke yek jahaie ba mojodati kar mikonim ke(container) mishe
// yek chizaie ro toosh negah dasht: vector, linked listtack
// ina joz in ke data ha ro jam avari mikonnad yek karaie ham bahashoon mikonim
// be in shek miresim be jahaie ke yek alame class haye kheyli shabihe ham darim
// masalan linked list intiger ba linked list double hich farghi nemikone ama faghat dar noesh
// ke inja template be ma koma kard
// vali masale ine ke programing ro joori anjam bedim ke tekrari dar kar nabashe
// ya masalan sort ghablani ke vase har typy bood be shekle qsort dar oomad ke oonam moshkelati dare
// masalan in ke bayad andaze araye va size type va in ro bayad behesh bedim
// va in ke enkan eshtebah ziade
// pas
//
// bebin har ja dari yek kare tekrari anjam midi bedoon ke yek jaye kar moshkel dare
// masala tabe sum neveshten vase array of int va linked list int
// har do formesh yek joore
// yani bayad aval yek sum = 0;
// ba'ad touye yek loop in sum ro ba anasor jam koni va berizi touye sum
// be onvane yek barname nevis har vaght mibinid ke dari yek kare tekrari anjam midi
// yani copy va paste mikoni, dari khata mikoni
// vaghti code sum ro mikhay abstract bokonim
// int! sun (date) // ba'adan bayad az share in int ham khalas beshim
// {
//     int s = 0;
//     while (not at end)
//     {
//         s = s + get value;
//         get next data element;
//     }
//
//     return s;
//
// }
//
// yani ma bayad "not at end" va "get value" va "get next data element"
// ro barresi konim
// ke ina ma ro yade iterator mindaze
// seta amali ke vase iterator piade sazi kardim
// hala dar STL ke kheli motaki ast bar template ha
// ma do daste mojood darim:
// container va algorithms(sort, find, ...)
// yek chizi vasate ina ast be sme iterator
// mige ke ey barname nevise container to bia yek iterator ham kenaresh benevis
// albate dar yek ghalebe standard: syntax standard
// dige karet nabashe man tazmin mikonam algorithm haie ke neveshte shode
// bahat kar bokonnand
// az ounvar ham be algorithm nevis mige ke ey algorithm nevis
// to farz kon ke ba oun collection mitooni ba yek iteratori ba in syntax harekat bokoni
// dige karet nabashe rouye tamame oun container ha mitooni anjam bedi
// dar vaghe yek standardi gozashte baraye harf zadane algorithm ha va
// container ha
// oun syntax ham hamoon seta amal hastesh
// yani alan man mitoonam ke yek containneri benevisam ke ba tamame
// algorithm haye mojood dar ketabkhane STL kar bokone
// va bar aks
// aslan ma az aval dar barname nevisi sheygara gofthim ke mikhaym yek hamchin
// chiz haie ro az ham joda bokonim
// baraye in ke agar yek chizi ro avaz kardim rouye baghie asar nazare

// model paye iterator
// bebin masale ine ke
// har containeri too class khodesh yek iterator dare
// vaghti ke ma mikhaym algorithmi vase oun class benevisim
// az oun iterator stefade mikonim
// pas oun iterator yek class hastesh ke to ta field begin va end
// ro be ma mide, ke begin be aval oun container va end be yeki bade akhare
// oun container eshare mikone
// ma bayad az oun class yek object iterator besazim ke rouye anasor seyr mikone
// hala ma dar inja baraye in ke in iterator ro harekat bedim va bahash bazi konim
// az 3 operation mitoonim stefade konim
// ++ -> hamoon "go to next element"
// * -> hamoon "get value"
// == -> baraye fahnidane "not at end"
// yani bejaye in ke yek methodi bezare bege go_to_next az operator overloading stefade karde
// some iterator support more operation([])
// iterator har container motenaseb ba khodesh tarahi shode
// alan masalan man mikham ke baraye "har containeri" yek algorithm
// sum benevisam

// vector<int>::iterator itr = v.begin();
// chon iterator yek classi hast dakhele vector
// tamame container ha dakhele khodeshoon yek classi be sme iterator darand
//

#include <iostream>
#include <vector>
#include <list>
using namespace std;

template <typename T>
class List
{
public:
	List();
	~List();
	List(const List &);
	void clear_list();
	void push_back(T x);
	List &operator=(const List &);

private:
	class Node
	{
	public:
		Node(T d, Node *p = NULL, Node *n = NULL)
		{
			data = d;
			previous = p;
			next = n;
		}

		friend class List;
		friend class Iterator;

	private:
		T data;
		Node *previous;
		Node *next;
	};

	Node *start;
	Node *last;

public:
	class Iterator
	{
	public:
		Iterator() { current = NULL; }
		bool operator==(const Iterator &) const;
		bool operator!=(const Iterator &) const;
		T operator*() const;
		void operator++();

		friend class List;

	private:
		Iterator(Node *n) { current = n; }
		Node *current;
	};
	Iterator begin() { return Iterator(start); }
	Iterator end() { return Iterator(last); }
};

template <typename T>
List<T>::List()
{
	Node *n = new Node(0, NULL, NULL);
	start = last = n;
}

template <typename T>
void List<T>::clear_list()
{
	Node *n = start;
	while (n != NULL)
	{
		Node *next = n->next;
		delete n;
		n = next;
	}

	start = last = NULL;
}

template <typename T>
List<T>::~List()
{
	clear_list();
}

template <typename T>
void List<T>::push_back(T x)
{
	Node *n = new Node(x, last->previous, last);
	if (start != last)
		last->previous->next = n;

	last->previous = n;

	if (start == last)
		start = n;
}

template <typename T>
List<T>::List(const List &l)
{
	for (Node *n = l.start; n != NULL; n = n->next)
		push_back(n->data);
}

template <typename T>
List<T> &List<T>::operator=(const List &l)
{
	clear_list();

	for (Node *n = l.start; n != NULL; n = n->next)
		push_back(n->data);

	return *this;
}

template <typename T>
bool List<T>::Iterator::operator==(const Iterator &itr) const
{
	return current == itr.current;
}

template <typename T>
bool List<T>::Iterator::operator!=(const Iterator &itr) const
{
	return current != itr.current;
}

template <typename T>
T List<T>::Iterator::operator*() const
{
	return current->data;
}

template <typename T>
void List<T>::Iterator::operator++()
{
	current = current->next;
}

///////////////////////////////////////////////////////////////////////////////////////////////////

template <typename I, typename T>
T sum(I first, I last, T s)
{
	I itr = first;
	while (itr != last)
	{
		s = s + *itr;
		++itr;
	}

	return s;
}

template <typename I>
void print(I first, I last)
{
	I itr = first;
	while (itr != last)
	{
		cout << *itr << " ";
		++itr;
	}
	cout << endl;
}

int main()
{
	vector<int> v;
	v.push_back(10);
	v.push_back(-3);
	v.push_back(61);

	double d[] = {1.5, 58, -9, 3};

	// cout << v.begin(); erorr mide
	vector<int>::iterator itr = v.begin();

	int sum_v = sum(v.begin(), v.end(), 0);
	double sum_d = sum(d, d + sizeof(d) / sizeof(double), 0.0);

	cout << sum_v << endl;
	cout << sum_d << endl;

	List<double> l1;
	l1.push_back(1);
	l1.push_back(2);

	List<double>::Iterator itr2 = l1.begin();

	cout << *itr2 << endl;

	double sum_l1 = sum(l1.begin(), l1.end(), 0.0);
	cout << sum_l1 << endl;

	print(v.begin(), v.end());
	print(d, d + sizeof(d) / sizeof(double));
	print(l1.begin(), l1.end());

	list<string> l; // list khode c++
	l.push_back("Mohammd");
	l.push_back("Hassani");
	string s = "";
	cout << sum(l.begin(), l.end(), s) << endl;
}

//###############################################################################################################

// j26

#include <iostream>
#include <vector>
#include <list>
using namespace std;

template <typename T>
class List
{
public:
	List();
	~List();
	List(const List &);
	void clear_list();
	void push_back(T x);
	List &operator=(const List &);

private:
	class Node
	{
	public:
		Node(T d, Node *p = NULL, Node *n = NULL)
		{
			data = d;
			previous = p;
			next = n;
		}

		friend class List;
		friend class Iterator;

	private:
		T data;
		Node *previous;
		Node *next;
	};

	Node *start;
	Node *last;

public:
	class Iterator
	{
	public:
		Iterator() { current = NULL; }
		bool operator==(const Iterator &) const;
		bool operator!=(const Iterator &) const;
		T operator*() const;
		void operator++();

		friend class List;

	private:
		Iterator(Node *n) { current = n; }
		Node *current;
	};
	Iterator begin() { return Iterator(start); }
	Iterator end() { return Iterator(last); }
};

template <typename T>
List<T>::List()
{
	Node *n = new Node(0, NULL, NULL);
	start = last = n;
}

template <typename T>
void List<T>::clear_list()
{
	Node *n = start;
	while (n != NULL)
	{
		Node *next = n->next;
		delete n;
		n = next;
	}

	start = last = NULL;
}

template <typename T>
List<T>::~List()
{
	clear_list();
}

template <typename T>
void List<T>::push_back(T x)
{
	Node *n = new Node(x, last->previous, last);
	if (start != last)
		last->previous->next = n;

	last->previous = n;

	if (start == last)
		start = n;
}

template <typename T>
List<T>::List(const List &l)
{
	for (Node *n = l.start; n != NULL; n = n->next)
		push_back(n->data);
}

template <typename T>
List<T> &List<T>::operator=(const List &l)
{
	clear_list();

	for (Node *n = l.start; n != NULL; n = n->next)
		push_back(n->data);

	return *this;
}

template <typename T>
bool List<T>::Iterator::operator==(const Iterator &itr) const
{
	return current == itr.current;
}

template <typename T>
bool List<T>::Iterator::operator!=(const Iterator &itr) const
{
	return current != itr.current;
}

template <typename T>
T List<T>::Iterator::operator*() const
{
	return current->data;
}

template <typename T>
void List<T>::Iterator::operator++()
{
	current = current->next;
}

///////////////////////////////////////////////////////////////////////////////////////////////////

template <typename I, typename T>
T sum(I first, I last, T s)
{
	I itr = first;
	while (itr != last)
	{
		s = s + *itr;
		++itr;
	}

	return s;
}

template <typename I>
void print(I first, I last)
{
	I itr = first;
	while (itr != last)
	{
		cout << *itr << " ";
		++itr;
	}
	cout << endl;
}

template <typename I, typename T>
I find_(I first, I last, const T s)
{
	I itr = first;
	while (itr != last)
	{
		if (*itr == s) // havasemoon bashe ke in == bareye type T tarif shode bashe
			return itr;
		++itr;
	}
	return last;
}

// in tavabe dar header file algorithm

// hala mikhaym donbale yek onsori ke yek sharte khassi dare begardim
// masalan donbale avalin adade fard begardam
// donbale stingi ke toolesh bishtare 8 hastesh begardam

bool aya_beyne_15_ta_20_ast(int q)
{
	return (q >= 15 && q <= 20);
}

template <typename T>
class Aya_Beyne_x_Va_y_Ast // in function object ast
{
public:
	Aya_Beyne_x_Va_y_Ast(T x_, T y_)
	{
		x = x_;
		y = y_;
	}

	bool operator()(T q)
	{
		return (q >= x && q <= y);
	}

private:
	T x;
	T y;
};

template <typename I, typename T>
I find__(I first, I last, T s)
{
	I itr = first;
	while (itr != last)
	{
		if (s(*itr))
			return itr;
		++itr;
	}
	return last;
}

int main()
{
	vector<int> v;
	v.push_back(-1);
	v.push_back(61);
	v.push_back(11);
	v.push_back(12);
	v.push_back(16);

	double d[] = {1.5, 58, -9, 3};

	List<double> l1;
	l1.push_back(1);
	l1.push_back(2);

	list<string> l;
	l.push_back("Mohammd");
	l.push_back("Hassani");

	cout << *find_(v.begin(), v.end(), -3) << endl;

	bool (*func_aya_beyne_15_ta_20_ast)(int); // argoman in az jense anasor oun container hastesh
	func_aya_beyne_15_ta_20_ast = aya_beyne_15_ta_20_ast;
	cout << *find__(v.begin(), v.end(), func_aya_beyne_15_ta_20_ast) << endl; // bebin sharte az jense kare, azjense amaliate
																			  // az jense code!

	cout << *find__(v.begin(), v.end(), aya_beyne_15_ta_20_ast) << endl;

	cout << *find__(v.begin(), v.end(), Aya_Beyne_x_Va_y_Ast<int>(12, 18)) << endl;
}

//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
//###############################################################################################################
