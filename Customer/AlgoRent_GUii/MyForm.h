#pragma once
#include "MyForm.h"
#include <windows.h>
#include <sql.h>
#include <sqlext.h>
#include <iostream>
#include <iomanip>
#include <windows.h>
#include <sqlext.h>
#include <sqltypes.h>
#include <sql.h>
#include <iostream>
#include <string>
#include <stack>

#include <iomanip>
#include <limits>
#include <algorithm>
#include <msclr\marshal_cppstd.h>
#using <Microsoft.VisualBasic.dll>
#using <System.dll>
#include <string>
#include <queue>
#include <vector>
#include <iomanip>
#include <algorithm>
#include <map>
#include <unordered_map>
#include <stdexcept>
#include <cwchar>

//TODO
#include <algorithm>
#include <iostream>
#include <map>
#include <iostream>
#include <map>
#include <unordered_map>

#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>   // For std::pair
#include <cwchar>    // For wide character handling
#include <unordered_map>

#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>   // For std::pair
#include <cwchar>    // For wide character handling
#include <iostream>
#include <map>
#include <unordered_map>

#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>   // For std::pair
#include <stdexcept>
#include <iostream>
#include <map>
#include <iostream>
#include <map>
#include <unordered_map>

#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>   // For std::pair
#include <string>    // For std::wstring
#include <locale>    // For locale settings
#include <unordered_map>

#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>
#include <sstream>// For std::pair
#using <Microsoft.VisualBasic.dll>

using namespace Microsoft::VisualBasic;



// Define the global variable (put this in ONE .cpp file only)   graph
extern SQLINTEGER idd;

//using pii = pair<int, wstring>;
using pii = std::pair<int, std::wstring>;

// Declare the graph variable as extern
extern std::map<std::wstring, std::vector<pii>> graph;

// Declare the addEdge function
void addEdge(const std::wstring& from, const std::wstring& to, int cost);

// Declare the findShortestPath function
std::vector<std::wstring> findShortestPath(const std::wstring& start, const std::wstring& end, std::unordered_map<std::wstring, int>& dist);

// Declare the getPlaceName function
std::wstring getPlaceName(int id);

// Declare the initializeGraph function
void initializeGraph();

// Declare the printBookedtostudent function
int printBookedtostudent(SQLHDBC dbc);






struct Offer {
        std::wstring shop;
        double discount_percentage;
    };

    // Comparator for sorting offers by discount_percentage in descending order
    static bool compareOffers(const Offer& a, const Offer& b) {
        return a.discount_percentage > b.discount_percentage;
    }
















using namespace std;
// you are
// Define the st_Queue struct

// Function to fetch booked apartments for a student
//void printBookedtostudent(SQLHDBC dbc);
struct st_Queue {
	std::wstring name;
	std::wstring gender;
	std::wstring email;
	std::wstring university;
	std::wstring originalAddress;
	long long phone;
	int age;
	int difAdress; // Higher value means higher priority
	int studentId; // Added field for student ID
};

// Define the Compare struct
struct Compare {
	bool operator()(const st_Queue& a, const st_Queue& b) {
		return a.difAdress < b.difAdress; // Max-Heap: larger difAdress comes first
	}
};

template <typename T, typename Comparator>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
 
class PriorityQueue {
private:
	std::vector<T> heap;
	Comparator cmp;

	int parent(int i) { return (i - 1) / 2; }
	int leftChild(int i) { return 2 * i + 1; }
	int rightChild(int i) { return 2 * i + 2; }

	void heapifyUp(int index) {
		while (index > 0 && !cmp(heap[index], heap[parent(index)])) {
			std::swap(heap[parent(index)], heap[index]);
			index = parent(index);
		}
	}

	void heapifyDown(int index) {
		int size = heap.size();
		int largest = index;
		int left = leftChild(index);
		int right = rightChild(index);

		if (left < size && !cmp(heap[left], heap[largest])) {
			largest = left;
		}
		if (right < size && !cmp(heap[right], heap[largest])) {
			largest = right;
		}

		// If largest is not the current index, swap and continue heapifying down   todo
		if (largest != index) {
			std::swap(heap[index], heap[largest]);
			heapifyDown(largest);
		}
	}

public:
	void push(const T& value) {
		heap.push_back(value);
		heapifyUp(heap.size() - 1);
	}

	T pop() {
		if (heap.empty()) {
			throw std::runtime_error("Priority queue is empty");
		}

		T rootValue = heap[0]; // Save the root value
		heap[0] = heap.back(); // Move the last element to the root
		heap.pop_back();       // Remove the last element

		if (!heap.empty()) {   // Only heapify if there are elements left
			heapifyDown(0);    // Restore the heap property
		}

		return rootValue;
	}

	T top() {
		if (heap.empty()) {
			throw std::runtime_error("Priority queue is empty");
		}
		return heap[0];
	}

	bool empty() const {
		return heap.empty();
	}

	int size() const {
		return heap.size();
	}

	// Clear the priority queue
	void clear() {
		heap.clear();
	}

	// Display the heap elements in priority order
	void display() const {
		if (heap.empty()) {
			std::wcout << L"Priority Queue is empty!\n";
			return;
		}

		std::wcout << L"Priority Queue elements (sorted by priority): \n";

		// Create a copy of the heap to avoid modifying the original
		PriorityQueue<T, Comparator> tempQueue = *this;

		// Pop elements one by one to display in priority order
		while (!tempQueue.empty()) {
			const auto& item = tempQueue.pop();
			std::wcout << L"Name: " << item.name
				<< L", email: " << item.email
				<< L", phone: " << item.phone
				<< L", originalAddress: " << item.originalAddress
				<< L", difAdress: " << item.difAdress
				<< L", studentId: " << item.studentId << L"\n";
		}
	}
};

//printBookedtostudent
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////


// Define the Apartment struct for stack
struct Apartment {
	int studentFavId;
	int apartmentId;
	std::wstring description;
	std::wstring location;
	int capacity;
	int price;
};

template <typename T>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class StackADT {
private:
	T* stack; // Array to store stack elements
	int size; // Maximum stack size
	int top;  // Index of the top element

public:
	// Constructor
	StackADT(int size) {
		this->size = size;
		stack = new T[size]; // Dynamically allocate an array
		top = -1;  // Stack is initially empty
	}

	// Destructor to free allocated memory
	~StackADT() {
		delete[] stack;
	}

	// Check if the stack is empty
	bool isEmptyStack() {
		return (top == -1);
	}

	// Check if the stack is full
	bool isFullStack() {
		return (top == (size - 1));
	}
	//book
	// Push operation: Add an element to the stack
	void Push(T newItem) {
		if (isFullStack()) {
			std::wcout << L"Stack Overflow! Cannot push." << std::endl;
		}
		else {
			stack[++top] = newItem; // Increment top and add the new item
		}
	}

	// Pop operation: Remove the top element from the stack
	T Pop() {
		if (isEmptyStack()) {
			std::wcout << L"Stack Underflow! Cannot pop from an empty stack." << std::endl;
			return T(); // Return default value of T
		}
		else {
			return stack[top--]; // Retrieve the top element and decrement top
		}
	}

	// Get the top element without removing it
	T getTop() {
		if (isEmptyStack()) {
			std::wcout << L"Stack is empty! No top element." << std::endl;
			return T(); // Return default value of T
		}
		else {
			return stack[top];
		}
	}

	void display() {
		if (isEmptyStack()) {
			std::wcout << L"Stack is empty!" << std::endl;
		}
		else {
			std::wcout << L"Stack elements (top to bottom): ";
			for (int i = top; i >= 0; i--) {
				std::wcout << L"Favorite ID: " << stack[i].studentFavId << L"\n"
					<< L"Apartment ID: " << stack[i].apartmentId << L"\n"
					<< L"Description: " << stack[i].description << L"\n"
					<< L"Location: " << stack[i].location << L"\n"
					<< L"Capacity: " << stack[i].capacity << L"\n"
					<< L"Price: $" << stack[i].price << L"\n"
					<< L"-----------------------------------------" << std::endl;
			}
			std::wcout << std::endl;
		}
	}

	void clearStack() {
		top = -1;
	}
};

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////





//// 
// 

/////////////////////////////////////////////////////////////////////////////////////////////
// Define an alias for readability
using pii = std::pair<int, std::wstring>;

// Graph structure using adjacency list
//std::map<std::wstring, std::vector<pii>> graph;   kema    

// Add bidirectional road with distance/time cost
// Declare the addEdge function
//void addEdge(const std::wstring& from, const std::wstring& to, int cost);


/*
// Declare the graph variable as extern
extern std::map<std::wstring, std::vector<pii>> graph;

// Declare the addEdge function
void addEdge(const std::wstring& from, const std::wstring& to, int cost);

// Declare the findShortestPath function
std::vector<std::wstring> findShortestPath(const std::wstring& start, const std::wstring& end, std::unordered_map<std::wstring, int>& dist);

// Declare the getPlaceName function
std::wstring getPlaceName(int id);

// Declare the initializeGraph function
void initializeGraph();

*/







 //Custom Priority Queue implementation using an array (vector)

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class PriorityQueueee {
private:
	std::vector<pii> heap; // Stores pairs of (cost, node)

	void heapifyUp(int index) {
		while (index > 0) {
			int parent = (index - 1) / 2;
			if (heap[index].first < heap[parent].first) {
				std::swap(heap[index], heap[parent]);
				index = parent;
			}
			else {
				break;
			}
		}
	}

	void heapifyDown(int index) {
		int left, right, smallest;
		while (true) {
			left = 2 * index + 1;
			right = 2 * index + 2;
			smallest = index;

			if (left < heap.size() && heap[left].first < heap[smallest].first) {
				smallest = left;
			}
			if (right < heap.size() && heap[right].first < heap[smallest].first) {
				smallest = right;
			}

			if (smallest != index) {
				std::swap(heap[index], heap[smallest]);
				index = smallest;
			}
			else {
				break;
			}
		}
	}

public:
	void push(pii value) {
		heap.push_back(value);
		heapifyUp(heap.size() - 1);
	}

	pii pop() {
		if (heap.empty()) {
			throw std::runtime_error("Priority queue is empty");
		}
		pii top = heap[0];
		heap[0] = heap.back();
		heap.pop_back();
		if (!heap.empty()) {
			heapifyDown(0);
		}
		return top;
	}

	bool empty() const {
		return heap.empty();
	}
};

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////



// Function to fetch booked apartments for a student
int printBookedtostudent(SQLHDBC dbc);

namespace AlgoRentGUii {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace Microsoft::VisualBasic;
	using namespace System::Diagnostics;
	




	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	private:
		SQLHDBC dbc;
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ first;
	protected:

	protected:

	protected:

	private: System::Windows::Forms::Panel^ navbar;




	private: System::Windows::Forms::Panel^ logo;







	private: System::Windows::Forms::Panel^ pn_housing;
	private: System::Windows::Forms::Panel^ pn_home;
	private: System::Windows::Forms::Panel^ pn_favourite;
	private: System::Windows::Forms::Panel^ pn_offers;
	private: System::Windows::Forms::Label^ label1;

	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ show_houses;


	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button3;



	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ btn_housing;
	private: System::Windows::Forms::Button^ btn_logout;
	private: System::Windows::Forms::Button^ btn_offer;
	private: System::Windows::Forms::Button^ btn_fav;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ add_fav;

	private: System::Windows::Forms::DataGridView^ dataGridView_fav;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ end_tb;

	private: System::Windows::Forms::TextBox^ start_tb;

	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Button^ view_btn;
	private: System::Windows::Forms::TextBox^ result_tb;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Panel^ noti_pn;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Button^ send_btn;

	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Panel^ footer;
	private: System::Windows::Forms::Button^ button7;


	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::DataGridView^ dataGridView2;








	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->first = (gcnew System::Windows::Forms::Panel());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->dataGridView2 = (gcnew System::Windows::Forms::DataGridView());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->pn_home = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->pn_favourite = (gcnew System::Windows::Forms::Panel());
			this->dataGridView_fav = (gcnew System::Windows::Forms::DataGridView());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->add_fav = (gcnew System::Windows::Forms::Button());
			this->pn_offers = (gcnew System::Windows::Forms::Panel());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->result_tb = (gcnew System::Windows::Forms::TextBox());
			this->view_btn = (gcnew System::Windows::Forms::Button());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->end_tb = (gcnew System::Windows::Forms::TextBox());
			this->start_tb = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->pn_housing = (gcnew System::Windows::Forms::Panel());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->show_houses = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->noti_pn = (gcnew System::Windows::Forms::Panel());
			this->send_btn = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->navbar = (gcnew System::Windows::Forms::Panel());
			this->btn_logout = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->btn_housing = (gcnew System::Windows::Forms::Button());
			this->logo = (gcnew System::Windows::Forms::Panel());
			this->btn_offer = (gcnew System::Windows::Forms::Button());
			this->btn_fav = (gcnew System::Windows::Forms::Button());
			this->footer = (gcnew System::Windows::Forms::Panel());
			this->first->SuspendLayout();
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->BeginInit();
			this->pn_home->SuspendLayout();
			this->pn_favourite->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView_fav))->BeginInit();
			this->pn_offers->SuspendLayout();
			this->pn_housing->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->noti_pn->SuspendLayout();
			this->navbar->SuspendLayout();
			this->SuspendLayout();
			// 
			// first
			// 
			this->first->BackColor = System::Drawing::Color::White;
			this->first->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"first.BackgroundImage")));
			this->first->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->first->Controls->Add(this->pn_favourite);
			this->first->Controls->Add(this->pn_offers);
			this->first->Controls->Add(this->pn_housing);
			this->first->Controls->Add(this->noti_pn);
			this->first->Controls->Add(this->panel1);
			this->first->Controls->Add(this->pn_home);
			this->first->Dock = System::Windows::Forms::DockStyle::Fill;
			this->first->Location = System::Drawing::Point(373, 0);
			this->first->Margin = System::Windows::Forms::Padding(5, 6, 5, 6);
			this->first->Name = L"first";
			this->first->Size = System::Drawing::Size(1114, 754);
			this->first->TabIndex = 6;
			// 
			// panel1
			// 
			this->panel1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel1.BackgroundImage")));
			this->panel1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->panel1->Controls->Add(this->dataGridView2);
			this->panel1->Controls->Add(this->label9);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->panel1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1114, 754);
			this->panel1->TabIndex = 7;
			// 
			// dataGridView2
			// 
			this->dataGridView2->AllowUserToAddRows = false;
			this->dataGridView2->AllowUserToDeleteRows = false;
			this->dataGridView2->BackgroundColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->dataGridView2->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView2->Location = System::Drawing::Point(0, 176);
			this->dataGridView2->Name = L"dataGridView2";
			this->dataGridView2->ReadOnly = true;
			this->dataGridView2->RowHeadersWidth = 51;
			this->dataGridView2->RowTemplate->Height = 24;
			this->dataGridView2->Size = System::Drawing::Size(1114, 575);
			this->dataGridView2->TabIndex = 2;
			// 
			// label9
			// 
			this->label9->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"MV Boli", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::Color::FloralWhite;
			this->label9->Location = System::Drawing::Point(417, 19);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(265, 122);
			this->label9->TabIndex = 1;
			this->label9->Text = L"Offers";
			this->label9->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// pn_home
			// 
			this->pn_home->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->pn_home->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pn_home.BackgroundImage")));
			this->pn_home->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->pn_home->Controls->Add(this->label1);
			this->pn_home->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->pn_home->Location = System::Drawing::Point(0, 0);
			this->pn_home->Name = L"pn_home";
			this->pn_home->Size = System::Drawing::Size(1114, 754);
			this->pn_home->TabIndex = 2;
			// 
			// label1
			// 
			this->label1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"MV Boli", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FloralWhite;
			this->label1->Location = System::Drawing::Point(285, 219);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(571, 306);
			this->label1->TabIndex = 0;
			this->label1->Text = L"ALGORENT is a system designed to assist You in securing suitable housing and supp"
				L"ort your daily needs.";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
			// 
			// pn_favourite
			// 
			this->pn_favourite->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pn_favourite.BackgroundImage")));
			this->pn_favourite->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->pn_favourite->Controls->Add(this->dataGridView_fav);
			this->pn_favourite->Controls->Add(this->button5);
			this->pn_favourite->Controls->Add(this->add_fav);
			this->pn_favourite->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_favourite->Location = System::Drawing::Point(0, 0);
			this->pn_favourite->Name = L"pn_favourite";
			this->pn_favourite->Size = System::Drawing::Size(1114, 754);
			this->pn_favourite->TabIndex = 5;
			// 
			// dataGridView_fav
			// 
			this->dataGridView_fav->AllowUserToAddRows = false;
			this->dataGridView_fav->AllowUserToDeleteRows = false;
			this->dataGridView_fav->BackgroundColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->dataGridView_fav->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView_fav->Location = System::Drawing::Point(0, 185);
			this->dataGridView_fav->Name = L"dataGridView_fav";
			this->dataGridView_fav->ReadOnly = true;
			this->dataGridView_fav->RowHeadersWidth = 51;
			this->dataGridView_fav->RowTemplate->Height = 24;
			this->dataGridView_fav->Size = System::Drawing::Size(1114, 521);
			this->dataGridView_fav->TabIndex = 7;
			this->dataGridView_fav->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &MyForm::dataGridView_fav_CellContentClick);
			// 
			// button5
			// 
			this->button5->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->button5->BackColor = System::Drawing::Color::Transparent;
			this->button5->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->button5->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button5->FlatAppearance->BorderSize = 0;
			this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button5->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button5->ForeColor = System::Drawing::Color::DarkCyan;
			this->button5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button5.Image")));
			this->button5->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button5->Location = System::Drawing::Point(637, 103);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(447, 62);
			this->button5->TabIndex = 6;
			this->button5->Text = L"Veiw Favourite List";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// add_fav
			// 
			this->add_fav->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->add_fav->BackColor = System::Drawing::Color::Transparent;
			this->add_fav->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->add_fav->Cursor = System::Windows::Forms::Cursors::Hand;
			this->add_fav->FlatAppearance->BorderSize = 0;
			this->add_fav->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->add_fav->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->add_fav->ForeColor = System::Drawing::Color::DarkCyan;
			this->add_fav->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"add_fav.Image")));
			this->add_fav->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->add_fav->Location = System::Drawing::Point(94, 103);
			this->add_fav->Name = L"add_fav";
			this->add_fav->Size = System::Drawing::Size(434, 62);
			this->add_fav->TabIndex = 5;
			this->add_fav->Text = L"Add house To Favourite";
			this->add_fav->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->add_fav->UseVisualStyleBackColor = false;
			this->add_fav->Click += gcnew System::EventHandler(this, &MyForm::add_fav_Click);
			// 
			// pn_offers
			// 
			this->pn_offers->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pn_offers.BackgroundImage")));
			this->pn_offers->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->pn_offers->Controls->Add(this->button7);
			this->pn_offers->Controls->Add(this->result_tb);
			this->pn_offers->Controls->Add(this->view_btn);
			this->pn_offers->Controls->Add(this->label7);
			this->pn_offers->Controls->Add(this->label5);
			this->pn_offers->Controls->Add(this->label6);
			this->pn_offers->Controls->Add(this->label4);
			this->pn_offers->Controls->Add(this->end_tb);
			this->pn_offers->Controls->Add(this->start_tb);
			this->pn_offers->Controls->Add(this->label2);
			this->pn_offers->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_offers->Location = System::Drawing::Point(0, 0);
			this->pn_offers->Name = L"pn_offers";
			this->pn_offers->Size = System::Drawing::Size(1114, 754);
			this->pn_offers->TabIndex = 4;
			// 
			// button7
			// 
			this->button7->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->button7->BackColor = System::Drawing::Color::Transparent;
			this->button7->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->button7->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button7->FlatAppearance->BorderSize = 0;
			this->button7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button7->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button7->ForeColor = System::Drawing::Color::DarkCyan;
			this->button7->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button7->Location = System::Drawing::Point(427, 515);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(275, 62);
			this->button7->TabIndex = 10;
			this->button7->Text = L"Visit Planner";
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &MyForm::button7_Click_1);
			// 
			// result_tb
			// 
			this->result_tb->BackColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->result_tb->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->result_tb->ForeColor = System::Drawing::SystemColors::Window;
			this->result_tb->Location = System::Drawing::Point(4, 620);
			this->result_tb->Name = L"result_tb";
			this->result_tb->Size = System::Drawing::Size(1106, 38);
			this->result_tb->TabIndex = 9;
			this->result_tb->TextChanged += gcnew System::EventHandler(this, &MyForm::result_tb_TextChanged);
			// 
			// view_btn
			// 
			this->view_btn->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->view_btn->BackColor = System::Drawing::Color::Transparent;
			this->view_btn->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->view_btn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->view_btn->FlatAppearance->BorderSize = 0;
			this->view_btn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->view_btn->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->view_btn->ForeColor = System::Drawing::Color::DarkCyan;
			this->view_btn->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->view_btn->Location = System::Drawing::Point(427, 435);
			this->view_btn->Name = L"view_btn";
			this->view_btn->Size = System::Drawing::Size(275, 62);
			this->view_btn->TabIndex = 5;
			this->view_btn->Text = L"View";
			this->view_btn->UseVisualStyleBackColor = false;
			this->view_btn->Click += gcnew System::EventHandler(this, &MyForm::view_btn_Click);
			// 
			// label7
			// 
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Font = (gcnew System::Drawing::Font(L"MV Boli", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::DarkCyan;
			this->label7->Location = System::Drawing::Point(584, 270);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(103, 48);
			this->label7->TabIndex = 8;
			this->label7->Text = L"end";
			// 
			// label5
			// 
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Font = (gcnew System::Drawing::Font(L"MV Boli", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::DarkCyan;
			this->label5->Location = System::Drawing::Point(420, 270);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(103, 48);
			this->label5->TabIndex = 7;
			this->label5->Text = L"start";
			this->label5->Click += gcnew System::EventHandler(this, &MyForm::label5_Click);
			// 
			// label6
			// 
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Font = (gcnew System::Drawing::Font(L"MV Boli", 25.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::DarkCyan;
			this->label6->Location = System::Drawing::Point(343, 182);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(470, 70);
			this->label6->TabIndex = 6;
			this->label6->Text = L"Enter start and end";
			// 
			// label4
			// 
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
			this->label4->Location = System::Drawing::Point(41, 68);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(318, 464);
			this->label4->TabIndex = 4;
			this->label4->Text = resources->GetString(L"label4.Text");
			// 
			// end_tb
			// 
			this->end_tb->Location = System::Drawing::Point(591, 332);
			this->end_tb->Name = L"end_tb";
			this->end_tb->Size = System::Drawing::Size(111, 22);
			this->end_tb->TabIndex = 3;
			// 
			// start_tb
			// 
			this->start_tb->Location = System::Drawing::Point(411, 332);
			this->start_tb->Name = L"start_tb";
			this->start_tb->Size = System::Drawing::Size(112, 22);
			this->start_tb->TabIndex = 2;
			this->start_tb->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox1_TextChanged);
			// 
			// label2
			// 
			this->label2->BackColor = System::Drawing::Color::Transparent;
			this->label2->Font = (gcnew System::Drawing::Font(L"MV Boli", 25.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::DarkCyan;
			this->label2->Location = System::Drawing::Point(0, 15);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(1114, 70);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Masari";
			this->label2->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// pn_housing
			// 
			this->pn_housing->BackColor = System::Drawing::Color::Black;
			this->pn_housing->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->pn_housing->Controls->Add(this->dataGridView1);
			this->pn_housing->Controls->Add(this->button4);
			this->pn_housing->Controls->Add(this->button3);
			this->pn_housing->Controls->Add(this->show_houses);
			this->pn_housing->Controls->Add(this->label3);
			this->pn_housing->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_housing->Location = System::Drawing::Point(0, 0);
			this->pn_housing->Name = L"pn_housing";
			this->pn_housing->Size = System::Drawing::Size(1114, 754);
			this->pn_housing->TabIndex = 3;
			this->pn_housing->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::pn_housing_Paint);
			// 
			// dataGridView1
			// 
			this->dataGridView1->BackgroundColor = System::Drawing::SystemColors::ActiveCaptionText;
			dataGridViewCellStyle1->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle1->BackColor = System::Drawing::SystemColors::Control;
			dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::SystemColors::WindowText;
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle1->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dataGridView1->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle1;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			dataGridViewCellStyle2->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle2->BackColor = System::Drawing::SystemColors::Window;
			dataGridViewCellStyle2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle2->ForeColor = System::Drawing::SystemColors::ControlText;
			dataGridViewCellStyle2->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle2->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle2->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->dataGridView1->DefaultCellStyle = dataGridViewCellStyle2;
			this->dataGridView1->GridColor = System::Drawing::SystemColors::ButtonHighlight;
			this->dataGridView1->Location = System::Drawing::Point(30, 203);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(1072, 503);
			this->dataGridView1->TabIndex = 8;
			// 
			// button4
			// 
			this->button4->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->button4->BackColor = System::Drawing::Color::Black;
			this->button4->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->button4->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button4->FlatAppearance->BorderSize = 0;
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button4->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->ForeColor = System::Drawing::Color::DarkCyan;
			this->button4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button4.Image")));
			this->button4->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button4->Location = System::Drawing::Point(788, 140);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(275, 62);
			this->button4->TabIndex = 6;
			this->button4->Text = L"Show Your State";
			this->button4->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// button3
			// 
			this->button3->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->button3->BackColor = System::Drawing::Color::Black;
			this->button3->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->button3->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button3->FlatAppearance->BorderSize = 0;
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button3->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button3->ForeColor = System::Drawing::Color::DarkCyan;
			this->button3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button3.Image")));
			this->button3->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button3->Location = System::Drawing::Point(407, 140);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(275, 62);
			this->button3->TabIndex = 5;
			this->button3->Text = L"Book a house";
			this->button3->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// show_houses
			// 
			this->show_houses->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->show_houses->BackColor = System::Drawing::Color::Black;
			this->show_houses->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->show_houses->Cursor = System::Windows::Forms::Cursors::Hand;
			this->show_houses->FlatAppearance->BorderSize = 0;
			this->show_houses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->show_houses->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->show_houses->ForeColor = System::Drawing::Color::DarkCyan;
			this->show_houses->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"show_houses.Image")));
			this->show_houses->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->show_houses->Location = System::Drawing::Point(30, 140);
			this->show_houses->Name = L"show_houses";
			this->show_houses->Size = System::Drawing::Size(275, 62);
			this->show_houses->TabIndex = 4;
			this->show_houses->Text = L"Show All Houses";
			this->show_houses->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->show_houses->UseVisualStyleBackColor = false;
			this->show_houses->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// label3
			// 
			this->label3->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label3->BackColor = System::Drawing::Color::Transparent;
			this->label3->Font = (gcnew System::Drawing::Font(L"MV Boli", 22.2F, System::Drawing::FontStyle::Bold));
			this->label3->ForeColor = System::Drawing::Color::Cornsilk;
			this->label3->Location = System::Drawing::Point(444, -25);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(298, 142);
			this->label3->TabIndex = 1;
			this->label3->Text = L"Housing";
			this->label3->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->label3->Click += gcnew System::EventHandler(this, &MyForm::label3_Click);
			// 
			// noti_pn
			// 
			this->noti_pn->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->noti_pn->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"noti_pn.BackgroundImage")));
			this->noti_pn->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->noti_pn->Controls->Add(this->send_btn);
			this->noti_pn->Controls->Add(this->button6);
			this->noti_pn->Controls->Add(this->label8);
			this->noti_pn->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->noti_pn->Location = System::Drawing::Point(8, 8);
			this->noti_pn->Name = L"noti_pn";
			this->noti_pn->Size = System::Drawing::Size(1114, 754);
			this->noti_pn->TabIndex = 6;
			this->noti_pn->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::panel1_Paint);
			// 
			// send_btn
			// 
			this->send_btn->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->send_btn->BackColor = System::Drawing::Color::Black;
			this->send_btn->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->send_btn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->send_btn->FlatAppearance->BorderSize = 0;
			this->send_btn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->send_btn->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->send_btn->ForeColor = System::Drawing::Color::DarkCyan;
			this->send_btn->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"send_btn.Image")));
			this->send_btn->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->send_btn->Location = System::Drawing::Point(104, 150);
			this->send_btn->Name = L"send_btn";
			this->send_btn->Size = System::Drawing::Size(275, 62);
			this->send_btn->TabIndex = 2;
			this->send_btn->Text = L"Send Message";
			this->send_btn->UseVisualStyleBackColor = false;
			this->send_btn->Click += gcnew System::EventHandler(this, &MyForm::button7_Click);
			// 
			// button6
			// 
			this->button6->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->button6->BackColor = System::Drawing::Color::Black;
			this->button6->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->button6->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button6->FlatAppearance->BorderSize = 0;
			this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button6->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->ForeColor = System::Drawing::Color::DarkCyan;
			this->button6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button6.Image")));
			this->button6->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button6->Location = System::Drawing::Point(731, 150);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(275, 62);
			this->button6->TabIndex = 1;
			this->button6->Text = L"Show Messages";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// label8
			// 
			this->label8->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->label8->BackColor = System::Drawing::Color::Transparent;
			this->label8->Font = (gcnew System::Drawing::Font(L"MV Boli", 22.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::Color::FloralWhite;
			this->label8->Location = System::Drawing::Point(392, 7);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(265, 122);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Notifications";
			this->label8->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// navbar
			// 
			this->navbar->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->navbar->Controls->Add(this->btn_logout);
			this->navbar->Controls->Add(this->button8);
			this->navbar->Controls->Add(this->button1);
			this->navbar->Controls->Add(this->button2);
			this->navbar->Controls->Add(this->btn_housing);
			this->navbar->Controls->Add(this->logo);
			this->navbar->Controls->Add(this->btn_offer);
			this->navbar->Controls->Add(this->btn_fav);
			this->navbar->Dock = System::Windows::Forms::DockStyle::Left;
			this->navbar->Location = System::Drawing::Point(0, 0);
			this->navbar->Margin = System::Windows::Forms::Padding(5, 6, 5, 6);
			this->navbar->Name = L"navbar";
			this->navbar->Size = System::Drawing::Size(373, 754);
			this->navbar->TabIndex = 5;
			// 
			// btn_logout
			// 
			this->btn_logout->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btn_logout->BackColor = System::Drawing::Color::Black;
			this->btn_logout->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->btn_logout->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btn_logout->FlatAppearance->BorderSize = 0;
			this->btn_logout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btn_logout->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->btn_logout->ForeColor = System::Drawing::Color::DarkCyan;
			this->btn_logout->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btn_logout.Image")));
			this->btn_logout->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btn_logout->Location = System::Drawing::Point(41, 695);
			this->btn_logout->Name = L"btn_logout";
			this->btn_logout->Size = System::Drawing::Size(275, 50);
			this->btn_logout->TabIndex = 3;
			this->btn_logout->Text = L"Exit";
			this->btn_logout->UseVisualStyleBackColor = false;
			this->btn_logout->Click += gcnew System::EventHandler(this, &MyForm::btn_logout_Click);
			// 
			// button8
			// 
			this->button8->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->button8->BackColor = System::Drawing::Color::Black;
			this->button8->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->button8->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button8->FlatAppearance->BorderSize = 0;
			this->button8->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button8->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->button8->ForeColor = System::Drawing::Color::DarkCyan;
			this->button8->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button8.Image")));
			this->button8->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button8->Location = System::Drawing::Point(42, 612);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(275, 60);
			this->button8->TabIndex = 6;
			this->button8->Text = L"Offers";
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &MyForm::button8_Click);
			// 
			// button1
			// 
			this->button1->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->button1->BackColor = System::Drawing::Color::Black;
			this->button1->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->button1->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button1->FlatAppearance->BorderSize = 0;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->button1->ForeColor = System::Drawing::Color::DarkCyan;
			this->button1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.Image")));
			this->button1->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button1->Location = System::Drawing::Point(41, 532);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(275, 74);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Notifications";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click_1);
			// 
			// button2
			// 
			this->button2->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->button2->BackColor = System::Drawing::Color::Black;
			this->button2->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->button2->Cursor = System::Windows::Forms::Cursors::Hand;
			this->button2->FlatAppearance->BorderSize = 0;
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->ForeColor = System::Drawing::Color::DarkCyan;
			this->button2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button2.Image")));
			this->button2->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->button2->Location = System::Drawing::Point(41, 270);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(275, 62);
			this->button2->TabIndex = 4;
			this->button2->Text = L"Home";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// btn_housing
			// 
			this->btn_housing->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->btn_housing->BackColor = System::Drawing::Color::Black;
			this->btn_housing->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->btn_housing->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btn_housing->FlatAppearance->BorderSize = 0;
			this->btn_housing->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btn_housing->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btn_housing->ForeColor = System::Drawing::Color::DarkCyan;
			this->btn_housing->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btn_housing.Image")));
			this->btn_housing->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btn_housing->Location = System::Drawing::Point(44, 341);
			this->btn_housing->Name = L"btn_housing";
			this->btn_housing->Size = System::Drawing::Size(275, 62);
			this->btn_housing->TabIndex = 0;
			this->btn_housing->Text = L"Housing";
			this->btn_housing->UseVisualStyleBackColor = false;
			this->btn_housing->Click += gcnew System::EventHandler(this, &MyForm::btn_housing_Click);
			// 
			// logo
			// 
			this->logo->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"logo.BackgroundImage")));
			this->logo->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Zoom;
			this->logo->Location = System::Drawing::Point(0, 0);
			this->logo->Margin = System::Windows::Forms::Padding(5, 6, 5, 6);
			this->logo->Name = L"logo";
			this->logo->Size = System::Drawing::Size(373, 276);
			this->logo->TabIndex = 0;
			// 
			// btn_offer
			// 
			this->btn_offer->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->btn_offer->BackColor = System::Drawing::Color::Black;
			this->btn_offer->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->btn_offer->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btn_offer->FlatAppearance->BorderSize = 0;
			this->btn_offer->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btn_offer->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->btn_offer->ForeColor = System::Drawing::Color::DarkCyan;
			this->btn_offer->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btn_offer.Image")));
			this->btn_offer->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btn_offer->Location = System::Drawing::Point(44, 409);
			this->btn_offer->Name = L"btn_offer";
			this->btn_offer->Size = System::Drawing::Size(275, 67);
			this->btn_offer->TabIndex = 2;
			this->btn_offer->Text = L"Masari";
			this->btn_offer->UseVisualStyleBackColor = false;
			this->btn_offer->Click += gcnew System::EventHandler(this, &MyForm::btn_offer_Click);
			// 
			// btn_fav
			// 
			this->btn_fav->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->btn_fav->BackColor = System::Drawing::Color::Black;
			this->btn_fav->BackgroundImageLayout = System::Windows::Forms::ImageLayout::None;
			this->btn_fav->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btn_fav->FlatAppearance->BorderSize = 0;
			this->btn_fav->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btn_fav->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->btn_fav->ForeColor = System::Drawing::Color::DarkCyan;
			this->btn_fav->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btn_fav.Image")));
			this->btn_fav->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btn_fav->Location = System::Drawing::Point(44, 467);
			this->btn_fav->Name = L"btn_fav";
			this->btn_fav->Size = System::Drawing::Size(275, 74);
			this->btn_fav->TabIndex = 1;
			this->btn_fav->Text = L"Favourite";
			this->btn_fav->UseVisualStyleBackColor = false;
			this->btn_fav->Click += gcnew System::EventHandler(this, &MyForm::btn_fav_Click);
			// 
			// footer
			// 
			this->footer->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->footer->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->footer->Location = System::Drawing::Point(0, 754);
			this->footer->Margin = System::Windows::Forms::Padding(5, 6, 5, 6);
			this->footer->Name = L"footer";
			this->footer->Size = System::Drawing::Size(1487, 61);
			this->footer->TabIndex = 4;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1487, 815);
			this->Controls->Add(this->first);
			this->Controls->Add(this->navbar);
			this->Controls->Add(this->footer);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->first->ResumeLayout(false);
			this->panel1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->EndInit();
			this->pn_home->ResumeLayout(false);
			this->pn_favourite->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView_fav))->EndInit();
			this->pn_offers->ResumeLayout(false);
			this->pn_offers->PerformLayout();
			this->pn_housing->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->noti_pn->ResumeLayout(false);
			this->navbar->ResumeLayout(false);
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void panel2_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
private: System::Void btn_housing_Click(System::Object^ sender, System::EventArgs^ e) {
	pn_housing->BringToFront();
}
private: System::Void btn_offer_Click(System::Object^ sender, System::EventArgs^ e) {
	pn_offers->BringToFront();
}
private: System::Void btn_fav_Click(System::Object^ sender, System::EventArgs^ e) {
	pn_favourite->BringToFront();
}
private: System::Void btn_logout_Click(System::Object^ sender, System::EventArgs^ e) {
	Application::Exit();
}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void pn_housing_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}


	   System::Void MyForm::button1_Click(System::Object^ sender, System::EventArgs^ e) {
		   // Clear previous output
		   dataGridView1->DataSource = nullptr;
		   dataGridView1->Rows->Clear();
		   dataGridView1->Columns->Clear();

		   SQLHENV env;
		   SQLHDBC dbc;
		   SQLHSTMT stmt;
		   SQLRETURN ret;
		   int studentId = idd;  // Replace with actual student ID
		   SQLWCHAR studentGender[10];  // To store gender

		   // Initialize ODBC Environment
		   SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
		   SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
		   SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);
		   
		   // Connection String
		   SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
		   ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

		   if (SQL_SUCCEEDED(ret)) {
			   SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);

			   // Step 1: Retrieve student gender
			   SQLWCHAR queryGender[] = L"SELECT gender FROM students WHERE studentId = ?;";
			   SQLPrepare(stmt, queryGender, SQL_NTS);
			   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentId, 0, NULL);
			   SQLBindCol(stmt, 1, SQL_C_WCHAR, studentGender, sizeof(studentGender), NULL);

			   ret = SQLExecute(stmt);
			   if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
				   MessageBox::Show("Student Gender: " + gcnew System::String(studentGender), "Debug");
			   }
			   else {
				   MessageBox::Show("Failed to retrieve student gender!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
				   return;
			   }
			   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
			   /////////////////////////////
			   // Step 2: Retrieve apartments based on gender
			   SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
			   SQLWCHAR query[] = L"SELECT ap.id, ap.description, ap.location, ap.capacity, ap.price "
				   L"FROM Apartment ap "
				   L"WHERE ap.student_gender = ?;";

			   SQLPrepare(stmt, query, SQL_NTS);
			   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, sizeof(studentGender), 0, studentGender, 0, NULL);
			   //////////////////////////////////
			   ret = SQLExecute(stmt);
			   if (SQL_SUCCEEDED(ret)) {
				   SQLINTEGER apartmentId, apartmentCapacity, apartmentPrice;
				   SQLWCHAR apartmentDescription[256], apartmentLocation[256];

				   // Bind Columns
				   SQLBindCol(stmt, 1, SQL_C_LONG, &apartmentId, 0, NULL);
				   SQLBindCol(stmt, 2, SQL_C_WCHAR, apartmentDescription, sizeof(apartmentDescription) / sizeof(SQLWCHAR), NULL);
				   SQLBindCol(stmt, 3, SQL_C_WCHAR, apartmentLocation, sizeof(apartmentLocation) / sizeof(SQLWCHAR), NULL);
				   SQLBindCol(stmt, 4, SQL_C_LONG, &apartmentCapacity, 0, NULL);
				   SQLBindCol(stmt, 5, SQL_C_LONG, &apartmentPrice, 0, NULL);

				   // Create DataTable to store results
				   System::Data::DataTable^ dataTable = gcnew System::Data::DataTable();
				   dataTable->Columns->Add("ID", int::typeid);
				   dataTable->Columns->Add("Description", System::String::typeid);
				   dataTable->Columns->Add("Location", System::String::typeid);
				   dataTable->Columns->Add("Capacity", int::typeid);
				   dataTable->Columns->Add("Price", double::typeid);

				   // Fetch and insert data into DataTable
				   while (SQLFetch(stmt) == SQL_SUCCESS) {
					   dataTable->Rows->Add(
						   apartmentId,
						   gcnew System::String(apartmentDescription),
						   gcnew System::String(apartmentLocation),
						   apartmentCapacity,
						   apartmentPrice
					   );
				   }

				   // Bind DataTable to DataGridView
				   dataGridView1->DataSource = dataTable;

				   // Make DataGridView Read-Only
				   dataGridView1->ReadOnly = true;
				   dataGridView1->AllowUserToAddRows = false;
				   dataGridView1->AllowUserToDeleteRows = false;
				   dataGridView1->AllowUserToOrderColumns = false; // Prevent column reordering
				   dataGridView1->AllowUserToResizeColumns = false; // Prevent column resizing
				   dataGridView1->AllowUserToResizeRows = false; // Prevent row resizing

			   }
			   else {
				   MessageBox::Show("Query Execution Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			   }

			   // Cleanup
			   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
		   }
		   else {
			   MessageBox::Show("Database Connection Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		   }

		   // Disconnect and Free Memory
		   SQLDisconnect(dbc);
		   SQLFreeHandle(SQL_HANDLE_DBC, dbc);
		   SQLFreeHandle(SQL_HANDLE_ENV, env);
	   }











	   ///// show all houses for students
	   //System::Void MyForm::button1_Click(System::Object^ sender, System::EventArgs^ e) {
		  // // Clear previous output
		  // dataGridView1->DataSource = nullptr;
		  // dataGridView1->Rows->Clear();
		  // dataGridView1->Columns->Clear();

		  // SQLHENV env;
		  // SQLHDBC dbc;
		  // SQLHSTMT stmt;
		  // SQLRETURN ret;
		  // int idd = 25;  // Replace with actual student ID

		  // // Initialize ODBC Environment
		  // SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
		  // SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
		  // SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

		  // // Connection String
		  // SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
		  // ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

		  // if (SQL_SUCCEEDED(ret)) {
			 //  SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);

			 //  // SQL Query
			 //  SQLWCHAR query[] = L"SELECT ap.id, ap.description, ap.location, ap.capacity, ap.price "
				//   L"FROM Apartment ap "
				//   L"JOIN students s ON ap.student_gender = s.gender "
				//   L"WHERE s.studentId = ?;";

			 //  // Bind parameter for student ID
			 //  SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &idd, 0, NULL);

			 //  // Execute Query
			 //  ret = SQLExecDirect(stmt, query, SQL_NTS);
			 //  if (SQL_SUCCEEDED(ret)) {
				//   SQLINTEGER apartmentId, apartmentCapacity, apartmentPrice;
				//   SQLWCHAR apartmentDescription[256], apartmentLocation[256];

				//   // Bind Columns
				//   SQLBindCol(stmt, 1, SQL_C_LONG, &apartmentId, 0, NULL);
				//   SQLBindCol(stmt, 2, SQL_C_WCHAR, apartmentDescription, sizeof(apartmentDescription) / sizeof(SQLWCHAR), NULL);
				//   SQLBindCol(stmt, 3, SQL_C_WCHAR, apartmentLocation, sizeof(apartmentLocation) / sizeof(SQLWCHAR), NULL);
				//   SQLBindCol(stmt, 4, SQL_C_LONG, &apartmentCapacity, 0, NULL);
				//   SQLBindCol(stmt, 5, SQL_C_LONG, &apartmentPrice, 0, NULL);

				//   // Create DataTable to store results
				//   System::Data::DataTable^ dataTable = gcnew System::Data::DataTable();
				//   dataTable->Columns->Add("ID", int::typeid);
				//   dataTable->Columns->Add("Description", System::String::typeid);
				//   dataTable->Columns->Add("Location", System::String::typeid);
				//   dataTable->Columns->Add("Capacity", int::typeid);
				//   dataTable->Columns->Add("Price", double::typeid);

				//   // Fetch and insert data into DataTable
				//   while (SQLFetch(stmt) == SQL_SUCCESS) {
				//	   dataTable->Rows->Add(
				//		   apartmentId,
				//		   gcnew System::String(apartmentDescription),
				//		   gcnew System::String(apartmentLocation),
				//		   apartmentCapacity,
				//		   apartmentPrice
				//	   );
				//   }

				//   // Bind DataTable to DataGridView
				//   dataGridView1->DataSource = dataTable;

				//   // Make DataGridView Read-Only
				//   dataGridView1->ReadOnly = true;
				//   dataGridView1->AllowUserToAddRows = false;
				//   dataGridView1->AllowUserToDeleteRows = false;
				//   dataGridView1->AllowUserToOrderColumns = false; // Prevent column reordering
				//   dataGridView1->AllowUserToResizeColumns = false; // Prevent column resizing
				//   dataGridView1->AllowUserToResizeRows = false; // Prevent row resizing

			 //  }
			 //  else {
				//   MessageBox::Show("Query Execution Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			 //  }

			 //  // Cleanup
			 //  SQLFreeHandle(SQL_HANDLE_STMT, stmt);
		  // }
		  // else {
			 //  MessageBox::Show("Database Connection Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		  // }

		  // // Disconnect and Free Memory
		  // SQLDisconnect(dbc);
		  // SQLFreeHandle(SQL_HANDLE_DBC, dbc);
		  // SQLFreeHandle(SQL_HANDLE_ENV, env);
	   //}






private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	pn_home->BringToFront();
}
	
	   
	   /// student book a house

//private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
//		   SQLHENV env;
//		   SQLHDBC dbc;
//		   SQLHSTMT stmt = nullptr;
//		   SQLRETURN ret;
//		   int apartmentID, studentID;
//
//		   studentID = static_cast<int>(idd); // Replace with actual student ID
//
//		   // Allocate environment handle
//		   SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
//		   SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
//		   SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);
//
//		   // Database connection string
//		   SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
//		   ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);
//
//		   if (!SQL_SUCCEEDED(ret)) {
//			   MessageBox::Show("Failed to connect to the database!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
//			   return;
//		   }
//
//		   // Check if student already has a booked apartment
//		   std::wstring checkQuery = L"SELECT apr_id FROM Booked_apartment WHERE stu_id = " + std::to_wstring(studentID) + L";";
//		   ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
//		   if (!SQL_SUCCEEDED(ret)) return;
//
//		   ret = SQLExecDirect(stmt, (SQLWCHAR*)checkQuery.c_str(), SQL_NTS);
//		   int existingApartmentID = 0;
//		   if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
//			   SQLGetData(stmt, 1, SQL_C_LONG, &existingApartmentID, 0, nullptr);
//			   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//
//			   System::Windows::Forms::DialogResult result = MessageBox::Show(
//				   "You already booked Apartment ID: " + existingApartmentID +
//				   "\nDo you want to cancel and book another?", "Booking Exists",
//				   MessageBoxButtons::YesNo, MessageBoxIcon::Question
//			   );
//
//			   if (result == System::Windows::Forms::DialogResult::No) {
//				   return;
//			   }
//
//			   // Cancel previous booking
//			   std::wstring deleteQuery = L"DELETE FROM Booked_apartment WHERE stu_id = " + std::to_wstring(studentID) + L";";
//			   ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
//			   if (!SQL_SUCCEEDED(ret)) return;
//
//			   ret = SQLExecDirect(stmt, (SQLWCHAR*)deleteQuery.c_str(), SQL_NTS);
//			   if (!SQL_SUCCEEDED(ret)) {
//				   MessageBox::Show("Failed to cancel previous booking!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
//				   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//				   return;
//			   }
//			   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//			   MessageBox::Show("Previous booking cancelled!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
//		   }
//
//		   // Prompt user to enter new Apartment ID
//		   String^ inputID = Microsoft::VisualBasic::Interaction::InputBox("Enter new apartment ID:", "Apartment Booking", "0", -1, -1);
//		   apartmentID = System::Convert::ToInt32(inputID);
//
//		   // Fetch ap_gov_id
//		   int ap_gov_id = 0;
//		   std::wstring getApartmentGovQuery = L"SELECT ap_gov_id FROM Apartment WHERE id = " + std::to_wstring(apartmentID) + L";";
//		   ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
//		   if (!SQL_SUCCEEDED(ret)) return;
//
//		   ret = SQLExecDirect(stmt, (SQLWCHAR*)getApartmentGovQuery.c_str(), SQL_NTS);
//		   if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
//			   SQLGetData(stmt, 1, SQL_C_LONG, &ap_gov_id, 0, nullptr);
//		   }
//
//		   else {
//			   MessageBox::Show("Invalid Apartment ID!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
//			   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//			   return;
//		   }
//		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//
//		   // Fetch st_gov_id
//		   int st_gov_id = 0;
//		   std::wstring getStudentGovQuery = L"SELECT st_gov_id FROM Students WHERE studentId = " + std::to_wstring(studentID) + L";";
//		   ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
//		   if (!SQL_SUCCEEDED(ret)) return;
//
//		   ret = SQLExecDirect(stmt, (SQLWCHAR*)getStudentGovQuery.c_str(), SQL_NTS);
//		   if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
//			   SQLGetData(stmt, 1, SQL_C_LONG, &st_gov_id, 0, nullptr);
//		   }
//		   else {
//			   MessageBox::Show("Failed to retrieve Student data!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
//			   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//			   return;
//		   }
//		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//
//		   // Calculate distance
//		   int difAdress = std::abs(ap_gov_id - st_gov_id);
//
//		   // Insert into Booked_apartment
//		   std::wstring insertQuery = L"INSERT INTO Booked_apartment (apr_id, stu_id, difAdress) "
//			   L"SELECT " + std::to_wstring(apartmentID) + L", " + std::to_wstring(studentID) + L", " + std::to_wstring(difAdress) +
//			   L" FROM Apartment ap "
//			   L"JOIN students s ON ap.student_gender = s.gender "
//			   L"WHERE ap.id = " + std::to_wstring(apartmentID) + L" AND s.studentId = " + std::to_wstring(studentID) + L";";
//
//		   ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
//		   if (!SQL_SUCCEEDED(ret)) return;
//
//		   ret = SQLExecDirect(stmt, (SQLWCHAR*)insertQuery.c_str(), SQL_NTS);
//		   if (SQL_SUCCEEDED(ret)) {
//			   MessageBox::Show("Apartment booked successfully!\nDistance Difference: " + difAdress, "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
//		   }
//		   else {
//			   MessageBox::Show("Booking failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
//		   }
//
//		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//		   SQLDisconnect(dbc);
//		   SQLFreeHandle(SQL_HANDLE_DBC, dbc);
//		   SQLFreeHandle(SQL_HANDLE_ENV, env);
//	   }
//


private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	SQLHENV env;
	SQLHDBC dbc;
	SQLHSTMT stmt = nullptr;
	SQLRETURN ret;
	int apartmentID, studentID;
	studentID = static_cast<int>(idd); // Assuming 'idd' is declared elsewhere

	// Initialize ODBC environment and database connection
	SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
	SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
	SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

	SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
	ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

	if (!SQL_SUCCEEDED(ret)) {
		MessageBox::Show("Failed to connect to the database!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}

	// Check if the student has already booked an apartment
	bool isDone = false;
	std::wstring checkDoneQuery = L"SELECT done FROM students WHERE studentId = " + std::to_wstring(studentID) + L";";
	ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
	if (!SQL_SUCCEEDED(ret)) {
		MessageBox::Show("Failed to allocate statement handle!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}

	ret = SQLExecDirect(stmt, (SQLWCHAR*)checkDoneQuery.c_str(), SQL_NTS);
	if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
		SQLGetData(stmt, 1, SQL_C_BIT, &isDone, 0, nullptr);
	}
	else {
		MessageBox::Show("Failed to check student booking status!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		SQLFreeHandle(SQL_HANDLE_STMT, stmt);
		return;
	}
	SQLFreeHandle(SQL_HANDLE_STMT, stmt);

	if (isDone) {
		MessageBox::Show("You have already finalized a booking and cannot book another apartment.", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);
		return;
	}

	// Check if student already has an apartment
	int existingApartmentID = 0;
	std::wstring checkQuery = L"SELECT apr_id FROM Booked_apartment WHERE stu_id = " + std::to_wstring(studentID) + L";";
	ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
	if (!SQL_SUCCEEDED(ret)) return;

	ret = SQLExecDirect(stmt, (SQLWCHAR*)checkQuery.c_str(), SQL_NTS);
	if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
		SQLGetData(stmt, 1, SQL_C_LONG, &existingApartmentID, 0, nullptr);
		SQLFreeHandle(SQL_HANDLE_STMT, stmt);

		if (MessageBox::Show("You have already booked apartment ID: " + gcnew System::String(std::to_wstring(existingApartmentID).c_str()) +
			"\nDo you want to cancel and book another?", "Confirm", MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::No) {
			return;
		}

		// Delete previous booking
		std::wstring deleteQuery = L"DELETE FROM Booked_apartment WHERE stu_id = " + std::to_wstring(studentID) + L";";
		ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
		if (!SQL_SUCCEEDED(ret)) return;

		ret = SQLExecDirect(stmt, (SQLWCHAR*)deleteQuery.c_str(), SQL_NTS);
		SQLFreeHandle(SQL_HANDLE_STMT, stmt);
	}
	else {
		SQLFreeHandle(SQL_HANDLE_STMT, stmt);
	}

	// Get new apartment ID
	System::String^ input = Microsoft::VisualBasic::Interaction::InputBox("Enter new apartment ID:", "Apartment Booking", "", -1, -1);
	if (input->Length == 0) return; // User canceled
	apartmentID = std::stoi(msclr::interop::marshal_as<std::string>(input));

	// Get ap_gov_id from Apartment table
	int ap_gov_id = 0;
	std::wstring getApartmentGovQuery = L"SELECT ap_gov_id FROM Apartment WHERE id = " + std::to_wstring(apartmentID) + L";";
	ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
	if (!SQL_SUCCEEDED(ret)) return;

	ret = SQLExecDirect(stmt, (SQLWCHAR*)getApartmentGovQuery.c_str(), SQL_NTS);
	if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
		SQLGetData(stmt, 1, SQL_C_LONG, &ap_gov_id, 0, nullptr);
	}
	else {
		MessageBox::Show("Invalid Apartment ID!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		SQLFreeHandle(SQL_HANDLE_STMT, stmt);
		return;
	}
	SQLFreeHandle(SQL_HANDLE_STMT, stmt);

	// Get st_gov_id from Students table
	int st_gov_id = 0;
	std::wstring getStudentGovQuery = L"SELECT st_gov_id FROM Students WHERE studentId = " + std::to_wstring(studentID) + L";";
	ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
	if (!SQL_SUCCEEDED(ret)) return;

	ret = SQLExecDirect(stmt, (SQLWCHAR*)getStudentGovQuery.c_str(), SQL_NTS);
	if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
		SQLGetData(stmt, 1, SQL_C_LONG, &st_gov_id, 0, nullptr);
	}
	else {
		MessageBox::Show("Failed to retrieve Student Governorate ID!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		SQLFreeHandle(SQL_HANDLE_STMT, stmt);
		return;
	}
	SQLFreeHandle(SQL_HANDLE_STMT, stmt);

	// Calculate address difference
	int difAdress = std::abs(ap_gov_id - st_gov_id);

	// Insert new booking
	std::wstring insertQuery = L"INSERT INTO Booked_apartment (apr_id, stu_id, difAdress) "
		L"SELECT " + std::to_wstring(apartmentID) + L", " + std::to_wstring(studentID) + L", " + std::to_wstring(difAdress) +
		L" FROM Apartment ap "
		L"JOIN students s ON ap.student_gender = s.gender "
		L"WHERE ap.id = " + std::to_wstring(apartmentID) + L" AND s.studentId = " + std::to_wstring(studentID) + L";";

	ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
	if (!SQL_SUCCEEDED(ret)) return;

	ret = SQLExecDirect(stmt, (SQLWCHAR*)insertQuery.c_str(), SQL_NTS);
	if (SQL_SUCCEEDED(ret)) {
		MessageBox::Show("Apartment booked successfully!\nDistance Difference: " + difAdress, "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
	else {
		MessageBox::Show("Booking failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}

	SQLFreeHandle(SQL_HANDLE_STMT, stmt);
	SQLDisconnect(dbc);
	SQLFreeHandle(SQL_HANDLE_DBC, dbc);
	SQLFreeHandle(SQL_HANDLE_ENV, env);
}







//private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
//
//}

	   //show the status of student


/*
	  private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
		  SQLHENV env;
		  SQLHDBC dbc;
		  SQLRETURN ret;

		  // Initialize ODBC Environment
		  SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
		  SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
		  SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

		  // Connection String
		  SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
		  ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

		  if (SQL_SUCCEEDED(ret)) {
			  // Fetch booked apartment status and capacity
			  int capacity = printBookedtostudent(dbc);

			  // Create a string to store the status message
			  std::wstring statusMessage;

			  // Create a priority queue to fetch the status
			  PriorityQueue<st_Queue, Compare> pq;
			  int studentID = static_cast<int>(idd);
			  SQLHSTMT stmt;
			  SQLINTEGER phone, age, difAdress, studentId;
			  SQLWCHAR name[256] = { 0 }, gender[256] = { 0 }, email[256] = { 0 },
				  university[256] = { 0 }, originalAddress[256] = { 0 };
			  SQLLEN lenname, lengender, lenemail, lenuniversity, lenoriginalAddress,
				  lenphone, lenage, lendifAdress, lenstudentId;

			  SQLWCHAR query[] = L"SELECT s.name, s.gender, s.email, s.university, s.originalAddress, "
				  L"s.phone, s.age, ba.difAdress, s.studentId "
				  L"FROM Booked_apartment ba "
				  L"JOIN Apartment ap ON ba.apr_id = ap.id "
				  L"JOIN students s ON ba.stu_id = s.studentId "
				  L"WHERE s.studentId = ?;";

			  if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) == SQL_SUCCESS) {
				  SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentID, 0, NULL);
				  ret = SQLExecDirect(stmt, query, SQL_NTS);

				  if (SQL_SUCCEEDED(ret)) {
					  while (SQLFetch(stmt) == SQL_SUCCESS) {
						  SQLGetData(stmt, 1, SQL_C_WCHAR, name, sizeof(name) / sizeof(SQLWCHAR), &lenname);
						  SQLGetData(stmt, 2, SQL_C_WCHAR, gender, sizeof(gender) / sizeof(SQLWCHAR), &lengender);
						  SQLGetData(stmt, 3, SQL_C_WCHAR, email, sizeof(email) / sizeof(SQLWCHAR), &lenemail);
						  SQLGetData(stmt, 4, SQL_C_WCHAR, university, sizeof(university) / sizeof(SQLWCHAR), &lenuniversity);
						  SQLGetData(stmt, 5, SQL_C_WCHAR, originalAddress, sizeof(originalAddress) / sizeof(SQLWCHAR), &lenoriginalAddress);
						  SQLGetData(stmt, 6, SQL_C_LONG, &phone, 0, &lenphone);
						  SQLGetData(stmt, 7, SQL_C_LONG, &age, 0, &lenage);
						  SQLGetData(stmt, 8, SQL_C_LONG, &difAdress, 0, &lendifAdress);
						  SQLGetData(stmt, 9, SQL_C_LONG, &studentId, 0, &lenstudentId);

						  pq.push({ name, gender, email, university, originalAddress, phone, age, difAdress, studentId });
					  }
				  }

				  SQLFreeHandle(SQL_HANDLE_STMT, stmt);
			  }

			  // Check if the student is in the apartment
			  bool isInApartment = false;
			  int demo = capacity;
			  while (!pq.empty()) {
				  const auto& item = pq.pop();
				  if (idd == item.studentId && demo >= 1) {
					  isInApartment = true;
					  break;
				  }
				  demo--;
			  }

			  if (isInApartment) {
				  statusMessage = L"You Are In That Apartment";
			  }
			  else {
				  statusMessage = L"You Are Not In That Apartment";
			  }

			  // Display the status message in a message box
			  MessageBox::Show(gcnew System::String(statusMessage.c_str()), "Status", MessageBoxButtons::OK, MessageBoxIcon::Information);
		  }
		  else {
			  MessageBox::Show("Database Connection Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		  }

		  // Disconnect and Free Memory
		  SQLDisconnect(dbc);
		  SQLFreeHandle(SQL_HANDLE_DBC, dbc);
		  SQLFreeHandle(SQL_HANDLE_ENV, env);
	  }

*/
			
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	SQLHENV env;
	SQLHDBC dbc;
	SQLRETURN ret;

	// Initialize ODBC Environment
	SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
	SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
	SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

	// Connection String
	SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
	ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

	if (!SQL_SUCCEEDED(ret)) {
		MessageBox::Show("Database Connection Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		SQLFreeHandle(SQL_HANDLE_DBC, dbc);
		SQLFreeHandle(SQL_HANDLE_ENV, env);
		return;
	}

	// Get Student ID
	int studentID = static_cast<int>(idd);
	SQLHSTMT stmt;
	SQLINTEGER doneStatus;
	SQLLEN lendone;

	// Check if student already booked an apartment
	SQLWCHAR checkDoneQuery[] = L"SELECT done FROM students WHERE studentId = ?;";

	if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) == SQL_SUCCESS) {
		SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentID, 0, NULL);
		ret = SQLExecDirect(stmt, checkDoneQuery, SQL_NTS);

		if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
			SQLGetData(stmt, 1, SQL_C_LONG, &doneStatus, 0, &lendone);
			SQLFreeHandle(SQL_HANDLE_STMT, stmt);

			// If the student already booked an apartment, show a message and exit
			if (doneStatus == 1) {
				MessageBox::Show("You already exist in an apartment. Please check your notifications.",
					"Apartment Status", MessageBoxButtons::OK, MessageBoxIcon::Information);
				SQLDisconnect(dbc);
				SQLFreeHandle(SQL_HANDLE_DBC, dbc);
				SQLFreeHandle(SQL_HANDLE_ENV, env);
				return;
			}
		}
		else {
			MessageBox::Show("Failed to check booking status!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			SQLFreeHandle(SQL_HANDLE_STMT, stmt);
			SQLDisconnect(dbc);
			SQLFreeHandle(SQL_HANDLE_DBC, dbc);
			SQLFreeHandle(SQL_HANDLE_ENV, env);
			return;
		}
	}

	// Fetch booked apartment status and capacity
	int capacity = printBookedtostudent(dbc);

	// Create a priority queue for student allocation
	PriorityQueue<st_Queue, Compare> pq;
	SQLINTEGER phone, age, difAdress, studentId;
	SQLWCHAR name[256] = { 0 }, gender[256] = { 0 }, email[256] = { 0 },
		university[256] = { 0 }, originalAddress[256] = { 0 };
	SQLLEN lenname, lengender, lenemail, lenuniversity, lenoriginalAddress,
		lenphone, lenage, lendifAdress, lenstudentId;

	SQLWCHAR query[] = L"SELECT s.name, s.gender, s.email, s.university, s.originalAddress, "
		L"s.phone, s.age, ba.difAdress, s.studentId "
		L"FROM Booked_apartment ba "
		L"JOIN Apartment ap ON ba.apr_id = ap.id "
		L"JOIN students s ON ba.stu_id = s.studentId "
		L"WHERE s.studentId = ?;";

	if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) == SQL_SUCCESS) {
		SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentID, 0, NULL);
		ret = SQLExecDirect(stmt, query, SQL_NTS);

		if (SQL_SUCCEEDED(ret)) {
			while (SQLFetch(stmt) == SQL_SUCCESS) {
				SQLGetData(stmt, 1, SQL_C_WCHAR, name, sizeof(name) / sizeof(SQLWCHAR), &lenname);
				SQLGetData(stmt, 2, SQL_C_WCHAR, gender, sizeof(gender) / sizeof(SQLWCHAR), &lengender);
				SQLGetData(stmt, 3, SQL_C_WCHAR, email, sizeof(email) / sizeof(SQLWCHAR), &lenemail);
				SQLGetData(stmt, 4, SQL_C_WCHAR, university, sizeof(university) / sizeof(SQLWCHAR), &lenuniversity);
				SQLGetData(stmt, 5, SQL_C_WCHAR, originalAddress, sizeof(originalAddress) / sizeof(SQLWCHAR), &lenoriginalAddress);
				SQLGetData(stmt, 6, SQL_C_LONG, &phone, 0, &lenphone);
				SQLGetData(stmt, 7, SQL_C_LONG, &age, 0, &lenage);
				SQLGetData(stmt, 8, SQL_C_LONG, &difAdress, 0, &lendifAdress);
				SQLGetData(stmt, 9, SQL_C_LONG, &studentId, 0, &lenstudentId);

				pq.push({ name, gender, email, university, originalAddress, phone, age, difAdress, studentId });
			}
		}

		SQLFreeHandle(SQL_HANDLE_STMT, stmt);
	}

	// Determine if student is in the apartment
	bool isInApartment = false;
	int demo = capacity;
	while (!pq.empty()) {
		const auto& item = pq.pop();
		if (idd == item.studentId && demo >= 1) {
			isInApartment = true;
			break;
		}
		demo--;
	}

	// Display the final message
	std::wstring statusMessage = (isInApartment) ? L"You Are In That Apartment" : L"You Are Not In That Apartment";

	MessageBox::Show(gcnew System::String(statusMessage.c_str()), "Status", MessageBoxButtons::OK, MessageBoxIcon::Information);

	// Disconnect and Free Memory
	SQLDisconnect(dbc);
	SQLFreeHandle(SQL_HANDLE_DBC, dbc);
	SQLFreeHandle(SQL_HANDLE_ENV, env);
}























private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	

}
private: System::Void outputTextBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void dataGridView_fav_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
}

	   //add house to favourite list
// Define the addApartmentToFav function
	   void addApartmentToFav(SQLHDBC dbc, int apartmentID) {
		   SQLHSTMT stmt = nullptr;
		   SQLRETURN ret;
		   int studentID = static_cast<int>(idd);
		   SQLINTEGER genderMatch = 0, exists = 0;
		   SQLLEN len;

		   // Check if the student has already added the apartment
		   SQLWCHAR checkExistsQuery[] = L"SELECT COUNT(*) FROM student_fav WHERE apr_id = ? AND stu_id = ?;";
		   ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
		   if (!SQL_SUCCEEDED(ret)) {
			   std::wcerr << L"Failed to allocate statement handle" << std::endl;
			   return;
		   }
		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &apartmentID, 0, NULL);
		   SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentID, 0, NULL);
		   ret = SQLExecDirect(stmt, checkExistsQuery, SQL_NTS);
		   if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
			   SQLGetData(stmt, 1, SQL_C_LONG, &exists, 0, &len);
			   if (exists > 0) {
				   MessageBox::Show("The apartment is already added!", "Info", MessageBoxButtons::OK, MessageBoxIcon::Information);
				   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
				   return;
			   }
		   }
		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);

		   // Check if apartment gender matches student gender
		   SQLWCHAR checkGenderQuery[] = L"SELECT COUNT(*) FROM Apartment a JOIN students s ON s.studentId = ? "
			   L"WHERE a.id = ? AND a.student_gender = s.gender;";
		   ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
		   if (!SQL_SUCCEEDED(ret)) {
			   std::wcerr << L"Failed to allocate statement handle" << std::endl;
			   return;
		   }
		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentID, 0, NULL);
		   SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &apartmentID, 0, NULL);
		   ret = SQLExecDirect(stmt, checkGenderQuery, SQL_NTS);
		   if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
			   SQLGetData(stmt, 1, SQL_C_LONG, &genderMatch, 0, &len);
		   }
		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);

		   if (genderMatch == 0) {
			   MessageBox::Show("Invalid apartment ID!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			   return;
		   }

		   // Insert apartment into favorites
		   SQLWCHAR insertQuery[] = L"INSERT INTO student_fav (apr_id, stu_id) VALUES (?, ?);";
		   ret = SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
		   if (!SQL_SUCCEEDED(ret)) {
			   std::wcerr << L"Failed to allocate statement handle" << std::endl;
			   return;
		   }
		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &apartmentID, 0, NULL);
		   SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentID, 0, NULL);
		   ret = SQLExecDirect(stmt, insertQuery, SQL_NTS);
		   if (SQL_SUCCEEDED(ret)) {
			   MessageBox::Show("Apartment added to favorites successfully!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
		   }
		   else {
			   MessageBox::Show("Insert failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		   }

		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
	   }


	   // Implement the add_fav_Click function
private: System::Void add_fav_Click(System::Object^ sender, System::EventArgs^ e) {
	// Show a popup message to get the house ID
	String^ inputID = Microsoft::VisualBasic::Interaction::InputBox("Enter apartment ID:", "Add to Favorite", "0", -1, -1);
	int apartmentID = System::Convert::ToInt32(inputID);
	//idd
	// Initialize ODBC Environment
	SQLHENV env;
	SQLHDBC dbc;
	SQLRETURN ret;

	SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
	SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
	SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

	// Connection String
	SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
	ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

	if (SQL_SUCCEEDED(ret)) {
		// Call the addApartmentToFav function
		addApartmentToFav(dbc, apartmentID);
	}
	else {
		MessageBox::Show("Database Connection Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}

	// Disconnect and Free Memory
	SQLDisconnect(dbc);
	SQLFreeHandle(SQL_HANDLE_DBC, dbc);
	SQLFreeHandle(SQL_HANDLE_ENV, env);
}

	   

	  
	   // Define the StackADT template class
	  
	   // Define the printFavApartments function
	   void printFavApartments(SQLHDBC dbc, int studentId, StackADT<Apartment>& apartmentStack) {
		   SQLHSTMT stmt;
		   SQLRETURN ret;
		   SQLINTEGER studentFavId, apartmentId, capacity, price;
		   SQLWCHAR description[256] = { 0 }, location[256] = { 0 };
		   SQLLEN lenStudentFavId, lenApartmentId, lenDescription, lenLocation, lenCapacity, lenPrice;

		   SQLWCHAR query[] = L"SELECT sf.student_fav_id, ap.id, ap.description, ap.location, ap.capacity, ap.price "
			   L"FROM student_fav sf "
			   L"JOIN Apartment ap ON sf.apr_id = ap.id "
			   L"JOIN students s ON sf.stu_id = s.studentId "
			   L"WHERE s.studentId = ?;";

		   if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) != SQL_SUCCESS) {
			   std::wcerr << L"Error allocating SQL handle" << std::endl;
			   return;
		   }

		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &studentId, 0, NULL);
		   ret = SQLExecDirect(stmt, query, SQL_NTS);

		   if (SQL_SUCCEEDED(ret)) {
			   while (SQLFetch(stmt) == SQL_SUCCESS) {
				   SQLGetData(stmt, 1, SQL_C_LONG, &studentFavId, 0, &lenStudentFavId);
				   SQLGetData(stmt, 2, SQL_C_LONG, &apartmentId, 0, &lenApartmentId);
				   SQLGetData(stmt, 3, SQL_C_WCHAR, description, sizeof(description) / sizeof(SQLWCHAR), &lenDescription);
				   SQLGetData(stmt, 4, SQL_C_WCHAR, location, sizeof(location) / sizeof(SQLWCHAR), &lenLocation);
				   SQLGetData(stmt, 5, SQL_C_LONG, &capacity, 0, &lenCapacity);
				   SQLGetData(stmt, 6, SQL_C_LONG, &price, 0, &lenPrice);

				   apartmentStack.Push({ studentFavId, apartmentId, description, location, capacity, price });
			   }
		   }
		   else {
			   std::wcerr << L"SQL Execution Failed!" << std::endl;
		   }

		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
	   }

	   // Implement the button5_Click function
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	// Initialize ODBC Environment
	SQLHENV env;
	SQLHDBC dbc;
	SQLRETURN ret;

	SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
	SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
	SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

	// Connection String
	SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
	ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

	if (SQL_SUCCEEDED(ret)) {
		// Create a stack to store the favorite apartments
		StackADT<Apartment> apartmentStack(100);

		// Call the printFavApartments function
		printFavApartments(dbc, static_cast<int>(idd), apartmentStack);

		// Create a DataTable to store the results
		System::Data::DataTable^ dataTable = gcnew System::Data::DataTable();
		dataTable->Columns->Add("Favorite ID", int::typeid);
		dataTable->Columns->Add("Apartment ID", int::typeid);
		dataTable->Columns->Add("Description", System::String::typeid);
		dataTable->Columns->Add("Location", System::String::typeid);
		dataTable->Columns->Add("Capacity", int::typeid);
		dataTable->Columns->Add("Price", int::typeid);

		// Pop elements from the stack and add them to the DataTable
		while (!apartmentStack.isEmptyStack()) {
			Apartment apt = apartmentStack.Pop();
			dataTable->Rows->Add(
				apt.studentFavId,
				apt.apartmentId,
				gcnew System::String(apt.description.c_str()),
				gcnew System::String(apt.location.c_str()),
				apt.capacity,
				apt.price
			);
		}

		// Bind the DataTable to the DataGridView
		dataGridView_fav->DataSource = dataTable;

		// Make DataGridView Read-Only
		dataGridView_fav->ReadOnly = true;
		dataGridView_fav->AllowUserToAddRows = false;
		dataGridView_fav->AllowUserToDeleteRows = false;
		dataGridView_fav->AllowUserToOrderColumns = false; // Prevent column reordering
		dataGridView_fav->AllowUserToResizeColumns = false; // Prevent column resizing
		dataGridView_fav->AllowUserToResizeRows = false; // Prevent row resizing
	}
	else {
		MessageBox::Show("Database Connection Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
	}

	// Disconnect and Free Memory
	SQLDisconnect(dbc);
	SQLFreeHandle(SQL_HANDLE_DBC, dbc);
	SQLFreeHandle(SQL_HANDLE_ENV, env);
}

private: System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {


}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
}
//private: System::Void view_btn_Click(System::Object^ sender, System::EventArgs^ e) {
//
//}

	   // Implement the view_btn_Click event handler
	   // Implement the view_btn_Click event handler
//private: System::Void view_btn_Click(System::Object^ sender, System::EventArgs^ e) {
//	// Initialize the graph
//	initializeGraph();
//
//	// Get the user input from start_tb and end_tb
//	int startId = System::Convert::ToInt32(start_tb->Text);
//	int endId = System::Convert::ToInt32(end_tb->Text);
//
//	// Convert the input to place names
//	std::wstring startPlace = getPlaceName(startId);
//	std::wstring endPlace = getPlaceName(endId);
//
//	// Check for invalid input
//	if (startPlace == L"Invalid ID" || endPlace == L"Invalid ID") {
//		result_tb->Text = "Invalid start or end ID.";
//		return;
//	}
//
//	// Find the shortest path
//	std::unordered_map<std::wstring, int> dist;
//	std::vector<std::wstring> path = findShortestPath(startPlace, endPlace, dist);
//
//	// Display the result in result_tb
//	if (path.empty()) {
//		result_tb->Text = "No path found.";
//	}
//	else {
//		std::wstringstream ss;
//		ss << L"Shortest path from " << startPlace << L" to " << endPlace << L":\n";
//		for (const auto& place : path) {
//			ss << place << L"\n";
//		}
//		ss << L"Total cost: " << dist[endPlace] << L"\n";
//		result_tb->Text = gcnew System::String(ss.str().c_str());
//	}
//}

	   

	   // Implement the view_btn_Click event handler
private: System::Void view_btn_Click(System::Object^ sender, System::EventArgs^ e) {
	// Initialize the graph
	initializeGraph();

	// Get the user input from start_tb and end_tb
	int startId = System::Convert::ToInt32(start_tb->Text);
	int endId = System::Convert::ToInt32(end_tb->Text);

	// Convert the input to place names
	std::wstring startPlace = getPlaceName(startId);
	std::wstring endPlace = getPlaceName(endId);

	// Check for invalid input
	if (startPlace == L"Invalid ID" || endPlace == L"Invalid ID") {
		result_tb->Text = "Invalid start or end ID.";
		return;
	}

	// Find the shortest path
	std::unordered_map<std::wstring, int> dist;
	std::vector<std::wstring> path = findShortestPath(startPlace, endPlace, dist);

	// Display the result in result_tb
	if (path.empty()) {
		result_tb->Text = "No path found.";
	}
	else {
		std::wstringstream ss;
		ss << L"Shortest path from " << startPlace << L" to " << endPlace << L":\n";
		for (const auto& place : path) {
			ss << place << L"\n";
		}
		ss << L"Total cost: " << dist[endPlace] << L"\n";
		result_tb->Text = gcnew System::String(ss.str().c_str());
	}
}

private: System::Void panel1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
private: System::Void button1_Click_1(System::Object^ sender, System::EventArgs^ e) {
	noti_pn->BringToFront();
}


	  

	   // Function to display a custom input dialog
	   System::String^ ShowInputDialog(System::String^ prompt, System::String^ title) {
		   Form^ form = gcnew Form();
		   form->Text = title;
		   form->Width = 400;
		   form->Height = 150;
		   form->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
		   form->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
		   form->MinimizeBox = false;
		   form->MaximizeBox = false;

		   Label^ label = gcnew Label();
		   label->Text = prompt;
		   label->Top = 10;
		   label->Left = 10;
		   label->Width = 360;
		   form->Controls->Add(label);

		   TextBox^ textBox = gcnew TextBox();
		   textBox->Top = 40;
		   textBox->Left = 10;
		   textBox->Width = 360;
		   form->Controls->Add(textBox);

		   // OK Button
		   Button^ okButton = gcnew Button();
		   okButton->Text = "OK";
		   okButton->Top = 80;
		   okButton->Left = 210;
		   okButton->Width = 80;
		   okButton->DialogResult = System::Windows::Forms::DialogResult::OK;  // FIX HERE
		   form->Controls->Add(okButton);

		   // Cancel Button
		   Button^ cancelButton = gcnew Button();
		   cancelButton->Text = "Cancel";
		   cancelButton->Top = 80;
		   cancelButton->Left = 300;
		   cancelButton->Width = 80;
		   cancelButton->DialogResult = System::Windows::Forms::DialogResult::Cancel;  // FIX HERE
		   form->Controls->Add(cancelButton);

		   form->AcceptButton = okButton;
		   form->CancelButton = cancelButton;

		   if (form->ShowDialog() == System::Windows::Forms::DialogResult::OK) {  // FIX HERE
			   return textBox->Text;
		   }
		   return "";
	   }




	   
	   
	   
	   
	   

	   // Button Click Event
private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
	// Prompt the user for a message using the custom input dialog
	System::String^ inputMessage = ShowInputDialog("Enter your message for students in your apartment:", "Notification Message");

	// Check if the user entered a message
	if (String::IsNullOrWhiteSpace(inputMessage)) {
		MessageBox::Show("No message entered!", "Warning", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	// Convert System::String^ to std::wstring
	msclr::interop::marshal_context context;
	std::wstring studentMessage = context.marshal_as<std::wstring>(inputMessage);

	// Initialize ODBC environment and database connection
	SQLHENV env;
	SQLHDBC dbc;
	SQLRETURN ret;

	SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
	SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
	SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

	// Database connection string
	SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
	ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

	if (!SQL_SUCCEEDED(ret)) {
		MessageBox::Show("Database Connection Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		SQLFreeHandle(SQL_HANDLE_DBC, dbc);
		SQLFreeHandle(SQL_HANDLE_ENV, env);
		return;
	}

	// Call the function to add the notification with the entered message
	addNotificationForDoneStudents(dbc, studentMessage);

	// Clean up
	SQLDisconnect(dbc);
	SQLFreeHandle(SQL_HANDLE_DBC, dbc);
	SQLFreeHandle(SQL_HANDLE_ENV, env);
}

	   // Modify the function to accept a message parameter
	   void addNotificationForDoneStudents(SQLHDBC dbc, const std::wstring& studentMessage) {
		   SQLHSTMT stmt;
		   SQLRETURN ret;

		   // Check if the student has completed their booking (`done = true`)
		   std::wstring checkDoneQuery = L"SELECT done FROM students WHERE studentId = ?;";
		   SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
		   SQLPrepare(stmt, (SQLWCHAR*)checkDoneQuery.c_str(), SQL_NTS);
		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &idd, 0, NULL);
		   ret = SQLExecute(stmt);

		   bool isDone = false;
		   if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
			   SQLGetData(stmt, 1, SQL_C_BIT, &isDone, 0, NULL);
		   }

		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);

		   if (!isDone) {
			   MessageBox::Show("You have not completed your booking process!", "Warning", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			   return;
		   }

		   // Retrieve student name and apartment_id
		   std::wstring studentsQuery = L"SELECT s.name, s.apartment_id FROM students s "
			   L"WHERE s.studentId = ? AND s.done = 1 AND s.apartment_id IS NOT NULL;";

		   SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
		   SQLPrepare(stmt, (SQLWCHAR*)studentsQuery.c_str(), SQL_NTS);
		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &idd, 0, NULL);
		   ret = SQLExecute(stmt);

		   if (SQL_SUCCEEDED(ret)) {
			   while (SQLFetch(stmt) == SQL_SUCCESS) {
				   wchar_t studentName[256] = { 0 };
				   int apartmentId;
				   SQLGetData(stmt, 1, SQL_C_WCHAR, studentName, sizeof(studentName) / sizeof(wchar_t), NULL);
				   SQLGetData(stmt, 2, SQL_C_LONG, &apartmentId, 0, NULL);

				   // Create final message format
				   std::wstring finalMessage = std::wstring(studentName) + L": " + studentMessage;

				   // Insert into `notification` table
				   std::wstring insertNotificationQuery = L"INSERT INTO notification (id_of_apartment, message) VALUES (?, ?)";
				   SQLHSTMT insertStmt;
				   SQLAllocHandle(SQL_HANDLE_STMT, dbc, &insertStmt);
				   SQLPrepare(insertStmt, (SQLWCHAR*)insertNotificationQuery.c_str(), SQL_NTS);
				   SQLBindParameter(insertStmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &apartmentId, 0, NULL);
				   SQLBindParameter(insertStmt, 2, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, finalMessage.size(), 0, (SQLPOINTER)finalMessage.c_str(), 0, NULL);
				   ret = SQLExecute(insertStmt);

				   if (SQL_SUCCEEDED(ret)) {
					   MessageBox::Show("Notification sent successfully!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
				   }
				   else {
					   MessageBox::Show("Failed to insert notification!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				   }

				   SQLFreeHandle(SQL_HANDLE_STMT, insertStmt);
			   }
		   }
		   else {
			   MessageBox::Show("Failed to retrieve student details!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		   }

		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
	   }









	   void fetchAndDisplayNotifications(SQLHDBC dbc) {
		   SQLHSTMT stmt;
		   SQLRETURN ret;

		   // Retrieve `apartment_idd` and `done` from students table
		   std::wstring studentQuery = L"SELECT apartment_id, done FROM students WHERE studentId = ?;";
		   SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
		   SQLPrepare(stmt, (SQLWCHAR*)studentQuery.c_str(), SQL_NTS);
		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &idd, 0, NULL);
		   ret = SQLExecute(stmt);

		   int apartmentId = 0;
		   bool isDone = false;
		   if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
			   SQLGetData(stmt, 1, SQL_C_LONG, &apartmentId, 0, NULL);
			   SQLGetData(stmt, 2, SQL_C_BIT, &isDone, 0, NULL);
		   }
		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);

		   // Check if the student has an apartment and has completed the booking
		   if (apartmentId == 0) {
			   MessageBox::Show("You have not booked any apartment yet.", "No Booking", MessageBoxButtons::OK, MessageBoxIcon::Information);
			   return;
		   }
		   if (!isDone) {
			   MessageBox::Show("You have not completed your booking process yet.", "Incomplete Booking", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			   return;
		   }

		   // Retrieve messages from the `notification` table
		   std::wstring notificationQuery = L"SELECT message FROM notification WHERE id_of_apartment = ?;";
		   SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
		   SQLPrepare(stmt, (SQLWCHAR*)notificationQuery.c_str(), SQL_NTS);
		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &apartmentId, 0, NULL);
		   ret = SQLExecute(stmt);

		   std::wstring notifications;
		   if (SQL_SUCCEEDED(ret)) {
			   while (SQLFetch(stmt) == SQL_SUCCESS) {
				   wchar_t message[256] = { 0 };
				   SQLGetData(stmt, 1, SQL_C_WCHAR, message, sizeof(message) / sizeof(wchar_t), NULL);
				   notifications += L"- " + std::wstring(message) + L"\n"; // Append messages
			   }
		   }
		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);

		   // Show the notifications in a message box
		   if (notifications.empty()) {
			   MessageBox::Show("No notifications found for your apartment.", "No Notifications", MessageBoxButtons::OK, MessageBoxIcon::Information);
		   }
		   else {
			   System::String^ notificationMessage = gcnew System::String(notifications.c_str());
			   MessageBox::Show(notificationMessage, "Apartment Notifications", MessageBoxButtons::OK, MessageBoxIcon::Information);
		   }
	   }


private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
	// Initialize ODBC environment and database connection
	SQLHENV env;
	SQLHDBC dbc;
	SQLRETURN ret;

	SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
	SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (void*)SQL_OV_ODBC3, 0);
	SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

	// Database connection string
	SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
	ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_NOPROMPT);

	if (!SQL_SUCCEEDED(ret)) {
		MessageBox::Show("Database Connection Failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		SQLFreeHandle(SQL_HANDLE_DBC, dbc);
		SQLFreeHandle(SQL_HANDLE_ENV, env);
		return;
	}

	// Call the function to fetch and display notifications (without asking for input)
	fetchAndDisplayNotifications(dbc);

	// Clean up
	SQLDisconnect(dbc);
	SQLFreeHandle(SQL_HANDLE_DBC, dbc);
	SQLFreeHandle(SQL_HANDLE_ENV, env);
}


private: System::Void result_tb_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button7_Click_1(System::Object^ sender, System::EventArgs^ e) {
	Process::Start("C:\\Users\\3mr\\Desktop\\todoTest\\x64\\Debug\\todoTest.exe");


}


	   SQLHDBC connectToDatabase() {
		   // [Your existing connectToDatabase method remains unchanged]
		   SQLHENV env = NULL;
		   SQLHDBC dbc_local = NULL;
		   SQLRETURN ret;

		   try {
			   SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
			   SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (SQLPOINTER)SQL_OV_ODBC3, 0);
			   SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc_local);

			   SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
			   ret = SQLDriverConnect(dbc_local, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_COMPLETE);

			   if (!SQL_SUCCEEDED(ret)) {
				   show_error(dbc_local, SQL_HANDLE_DBC);
				   throw gcnew Exception("Database connection failed");
			   }
			   return dbc_local;
		   }
		   catch (Exception^) {
			   if (dbc_local != NULL) SQLFreeHandle(SQL_HANDLE_DBC, dbc_local);
			   if (env != NULL) SQLFreeHandle(SQL_HANDLE_ENV, env);
			   return NULL;
		   }
	   }



	   void show_error(SQLHANDLE handle, SQLSMALLINT type) {
		   SQLWCHAR sql_state[6], message[SQL_MAX_MESSAGE_LENGTH];
		   SQLINTEGER native_error;
		   SQLSMALLINT message_length;

		   if (SQLGetDiagRec(type, handle, 1, sql_state, &native_error, message,
			   sizeof(message), &message_length) == SQL_SUCCESS) {
			   std::wstring errorMsg = L"SQL Error: " + std::wstring(message) +
				   L" (SQL State: " + std::wstring(sql_state) + L")";
			   MessageBox::Show(gcnew String(errorMsg.c_str()), "Database Error",
				   MessageBoxButtons::OK, MessageBoxIcon::Error);
		   }
	   }

	   private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
		   panel1->BringToFront();

		  // // Establish database connection
		   SQLHDBC dbc = connectToDatabase();
		   if (dbc == nullptr) {
			   MessageBox::Show("No database connection!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			   return;
		   }

		   SQLHSTMT stmt = nullptr;
		   SQLRETURN ret;

		  // // Allocate statement handle
		   if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) != SQL_SUCCESS) {
			   MessageBox::Show("Error allocating SQL handle", "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			   return;
		   }

		   try {
			   SQLWCHAR query[] = L"SELECT shop, discount_percentage FROM offers";
			   ret = SQLExecDirect(stmt, query, SQL_NTS);

			   if (SQL_SUCCEEDED(ret)) {
				   std::vector<Offer> offers;

				   SQLWCHAR shop[256];
				   double discount_percentage;
				   SQLLEN lenShop, lenDiscount;

				   while (SQLFetch(stmt) == SQL_SUCCESS) {
					   SQLGetData(stmt, 1, SQL_C_WCHAR, shop, sizeof(shop), &lenShop);
					   SQLGetData(stmt, 2, SQL_C_DOUBLE, &discount_percentage, sizeof(double), &lenDiscount);
					   offers.push_back({ shop, discount_percentage });
				   }

				   // Sort offers by discount_percentage in descending order
				   std::sort(offers.begin(), offers.end(), compareOffers);

				   // Populate DataGridView
				   DataTable^ dt = gcnew DataTable();
				   dt->Columns->Add("Shop", String::typeid);
				   dt->Columns->Add("Discount Percentage", Double::typeid);

				   for (const auto& offer : offers) {
					   DataRow^ row = dt->NewRow();
					   row["Shop"] = gcnew String(offer.shop.c_str());
					   row["Discount Percentage"] = offer.discount_percentage;
					   dt->Rows->Add(row);
				   }

				   dataGridView2->DataSource = dt;
			   }
			   else {
				   MessageBox::Show("Fetching offers failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				   show_error(stmt, SQL_HANDLE_STMT);
			   }
		   }
		   finally {
			   if (stmt != nullptr) {
				   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
			   }
			   if (dbc != nullptr) {
				   SQLDisconnect(dbc);
				   SQLFreeHandle(SQL_HANDLE_DBC, dbc);
			   }
		   }
	   }

			



					



	   

};
}







