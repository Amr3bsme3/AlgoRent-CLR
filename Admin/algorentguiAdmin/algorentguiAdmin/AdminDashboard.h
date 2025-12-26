#pragma once
#include <windows.h>
#include <sqlext.h>
#include <sqltypes.h>
#include <sql.h>
#include <iostream>
#include <string>
#include <msclr/marshal_cppstd.h>
#include <stack>
#include <vector>
#include <iomanip>
#include <limits>
#include <algorithm>
#include <queue>
#include <stack>
#include <vector>
#include <algorithm>

namespace algorentguiAdmin {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;
    using namespace Microsoft::VisualBasic;

    // Define student structure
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

    // Comparator for Max-Heap (higher difAdress = higher priority)
    struct Compare {
        bool operator()(const st_Queue& a, const st_Queue& b) {
            return a.difAdress < b.difAdress;
        }
    };

    // Priority Queue implementation
    template <typename T, typename Comparator>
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
            T rootValue = heap[0];
            heap[0] = heap.back();
            heap.pop_back();
            if (!heap.empty()) {
                heapifyDown(0);
            }
            return rootValue;
        }

        T top() {
            if (heap.empty()) {
                throw std::runtime_error("Priority queue is empty");
            }
            return heap[0];
        }

        bool empty() const { return heap.empty(); }
        int size() const { return heap.size(); }
        void clear() { heap.clear(); }
    };



    // Define the Offer struct within the class if not already defined

    struct Offer {
        std::wstring shop;
        double discount_percentage;
    };

    // Comparator for sorting offers by discount_percentage in descending order
    static bool compareOffers(const Offer& a, const Offer& b) {
        return a.discount_percentage < b.discount_percentage;
    }





    public ref class AdminDashboard : public System::Windows::Forms::Form
    {
    private:
        SQLHDBC dbc;
    public:
        AdminDashboard(void)
        {
            InitializeComponent();
            dbc = connectToDatabase();
            if (dbc == NULL) {
                MessageBox::Show("Failed to connect to database!", "Error",
                    MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
        }

    protected:
        ~AdminDashboard()
        {
            if (components) {
                delete components;
            }
            if (dbc != NULL) {
                SQLDisconnect(dbc);
                SQLFreeHandle(SQL_HANDLE_DBC, dbc);
            }
        }

    private: System::Windows::Forms::Panel^ footer;
    private: System::Windows::Forms::Button^ btn_housing;
    private: System::Windows::Forms::Button^ btn_logout;
    private: System::Windows::Forms::Panel^ logo;
    private: System::Windows::Forms::Button^ btn_offer;
    private: System::Windows::Forms::Panel^ navbar;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Label^ label8;
    private: System::Windows::Forms::Panel^ noti_pn;
    private: System::Windows::Forms::Panel^ pn_housing;
    private: System::Windows::Forms::Button^ show_houses;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Panel^ pn_home;
    private: System::Windows::Forms::Panel^ first;
    private: System::Windows::Forms::Panel^ pn_favourite;

    private: System::Windows::Forms::Panel^ pn_offers;
    private: System::Windows::Forms::Label^ label4;

    private: System::Windows::Forms::Button^ button1;
    private: System::Windows::Forms::Button^ btn_fav;
    private: System::Windows::Forms::Button^ button2;
    private: System::Windows::Forms::Button^ button5;
    private: System::Windows::Forms::Button^ button4;
    private: System::Windows::Forms::Button^ button3;
    private: System::Windows::Forms::DataGridView^ dataGridView1;
    private: System::Windows::Forms::DataGridView^ dataGridView2;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Button^ button6;
    private: System::Windows::Forms::Button^ add_fav;
    private: System::Windows::Forms::DataGridView^ dataGridView3;

    private: System::Windows::Forms::DataGridView^ dataGridView4;
    private: System::Windows::Forms::Label^ label6;


    private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
           void InitializeComponent(void)
           {
               System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(AdminDashboard::typeid));
               this->footer = (gcnew System::Windows::Forms::Panel());
               this->btn_housing = (gcnew System::Windows::Forms::Button());
               this->btn_logout = (gcnew System::Windows::Forms::Button());
               this->logo = (gcnew System::Windows::Forms::Panel());
               this->btn_offer = (gcnew System::Windows::Forms::Button());
               this->navbar = (gcnew System::Windows::Forms::Panel());
               this->button1 = (gcnew System::Windows::Forms::Button());
               this->button2 = (gcnew System::Windows::Forms::Button());
               this->btn_fav = (gcnew System::Windows::Forms::Button());
               this->label1 = (gcnew System::Windows::Forms::Label());
               this->label8 = (gcnew System::Windows::Forms::Label());
               this->noti_pn = (gcnew System::Windows::Forms::Panel());
               this->dataGridView3 = (gcnew System::Windows::Forms::DataGridView());
               this->pn_housing = (gcnew System::Windows::Forms::Panel());
               this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
               this->button5 = (gcnew System::Windows::Forms::Button());
               this->button4 = (gcnew System::Windows::Forms::Button());
               this->button3 = (gcnew System::Windows::Forms::Button());
               this->show_houses = (gcnew System::Windows::Forms::Button());
               this->label3 = (gcnew System::Windows::Forms::Label());
               this->pn_home = (gcnew System::Windows::Forms::Panel());
               this->first = (gcnew System::Windows::Forms::Panel());
               this->pn_favourite = (gcnew System::Windows::Forms::Panel());
               this->label6 = (gcnew System::Windows::Forms::Label());
               this->dataGridView4 = (gcnew System::Windows::Forms::DataGridView());
               this->pn_offers = (gcnew System::Windows::Forms::Panel());
               this->dataGridView2 = (gcnew System::Windows::Forms::DataGridView());
               this->label2 = (gcnew System::Windows::Forms::Label());
               this->button6 = (gcnew System::Windows::Forms::Button());
               this->add_fav = (gcnew System::Windows::Forms::Button());
               this->label4 = (gcnew System::Windows::Forms::Label());
               this->navbar->SuspendLayout();
               this->noti_pn->SuspendLayout();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView3))->BeginInit();
               this->pn_housing->SuspendLayout();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
               this->pn_home->SuspendLayout();
               this->first->SuspendLayout();
               this->pn_favourite->SuspendLayout();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView4))->BeginInit();
               this->pn_offers->SuspendLayout();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->BeginInit();
               this->SuspendLayout();
               // 
               // footer
               // 
               this->footer->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
               this->footer->Dock = System::Windows::Forms::DockStyle::Bottom;
               this->footer->Location = System::Drawing::Point(373, 755);
               this->footer->Margin = System::Windows::Forms::Padding(5, 6, 5, 6);
               this->footer->Name = L"footer";
               this->footer->Size = System::Drawing::Size(1162, 61);
               this->footer->TabIndex = 7;
               // 
               // btn_housing
               // 
               this->btn_housing->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->btn_housing->BackColor = System::Drawing::Color::Black;
               this->btn_housing->Cursor = System::Windows::Forms::Cursors::Hand;
               this->btn_housing->FlatAppearance->BorderSize = 0;
               this->btn_housing->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->btn_housing->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->btn_housing->ForeColor = System::Drawing::Color::DarkCyan;
               this->btn_housing->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btn_housing.Image")));
               this->btn_housing->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->btn_housing->Location = System::Drawing::Point(47, 364);
               this->btn_housing->Name = L"btn_housing";
               this->btn_housing->Size = System::Drawing::Size(275, 62);
               this->btn_housing->TabIndex = 0;
               this->btn_housing->Text = L"Manage Houses";
               this->btn_housing->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->btn_housing->UseVisualStyleBackColor = false;
               this->btn_housing->Click += gcnew System::EventHandler(this, &AdminDashboard::btn_housing_Click);
               // 
               // btn_logout
               // 
               this->btn_logout->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
               this->btn_logout->BackColor = System::Drawing::Color::Black;
               this->btn_logout->Cursor = System::Windows::Forms::Cursors::Hand;
               this->btn_logout->FlatAppearance->BorderSize = 0;
               this->btn_logout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->btn_logout->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->btn_logout->ForeColor = System::Drawing::Color::DarkCyan;
               this->btn_logout->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btn_logout.Image")));
               this->btn_logout->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->btn_logout->Location = System::Drawing::Point(42, 706);
               this->btn_logout->Name = L"btn_logout";
               this->btn_logout->Size = System::Drawing::Size(137, 50);
               this->btn_logout->TabIndex = 3;
               this->btn_logout->Text = L"Exit";
               this->btn_logout->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->btn_logout->UseVisualStyleBackColor = false;
               this->btn_logout->Click += gcnew System::EventHandler(this, &AdminDashboard::btn_logout_Click);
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
               this->btn_offer->Cursor = System::Windows::Forms::Cursors::Hand;
               this->btn_offer->FlatAppearance->BorderSize = 0;
               this->btn_offer->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->btn_offer->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->btn_offer->ForeColor = System::Drawing::Color::DarkCyan;
               this->btn_offer->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btn_offer.Image")));
               this->btn_offer->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->btn_offer->Location = System::Drawing::Point(49, 431);
               this->btn_offer->Name = L"btn_offer";
               this->btn_offer->Size = System::Drawing::Size(258, 67);
               this->btn_offer->TabIndex = 2;
               this->btn_offer->Text = L"Manage Offers";
               this->btn_offer->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->btn_offer->UseVisualStyleBackColor = false;
               this->btn_offer->Click += gcnew System::EventHandler(this, &AdminDashboard::btn_offer_Click);
               // 
               // navbar
               // 
               this->navbar->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
               this->navbar->Controls->Add(this->button1);
               this->navbar->Controls->Add(this->button2);
               this->navbar->Controls->Add(this->btn_housing);
               this->navbar->Controls->Add(this->btn_logout);
               this->navbar->Controls->Add(this->logo);
               this->navbar->Controls->Add(this->btn_offer);
               this->navbar->Controls->Add(this->btn_fav);
               this->navbar->Dock = System::Windows::Forms::DockStyle::Left;
               this->navbar->Location = System::Drawing::Point(0, 0);
               this->navbar->Margin = System::Windows::Forms::Padding(5, 6, 5, 6);
               this->navbar->Name = L"navbar";
               this->navbar->Size = System::Drawing::Size(373, 816);
               this->navbar->TabIndex = 8;
               // 
               // button1
               // 
               this->button1->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->button1->BackColor = System::Drawing::Color::Black;
               this->button1->Cursor = System::Windows::Forms::Cursors::Hand;
               this->button1->FlatAppearance->BorderSize = 0;
               this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->button1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->button1->ForeColor = System::Drawing::Color::DarkCyan;
               this->button1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button1.Image")));
               this->button1->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->button1->Location = System::Drawing::Point(42, 573);
               this->button1->Name = L"button1";
               this->button1->Size = System::Drawing::Size(286, 74);
               this->button1->TabIndex = 5;
               this->button1->Text = L"Show Apartments";
               this->button1->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->button1->UseVisualStyleBackColor = false;
               this->button1->Click += gcnew System::EventHandler(this, &AdminDashboard::button1_Click);
               // 
               // button2
               // 
               this->button2->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->button2->BackColor = System::Drawing::Color::Black;
               this->button2->Cursor = System::Windows::Forms::Cursors::Hand;
               this->button2->FlatAppearance->BorderSize = 0;
               this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->button2->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->button2->ForeColor = System::Drawing::Color::DarkCyan;
               this->button2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button2.Image")));
               this->button2->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->button2->Location = System::Drawing::Point(42, 285);
               this->button2->Name = L"button2";
               this->button2->Size = System::Drawing::Size(294, 62);
               this->button2->TabIndex = 4;
               this->button2->Text = L"Home";
               this->button2->UseVisualStyleBackColor = false;
               this->button2->Click += gcnew System::EventHandler(this, &AdminDashboard::btn_home_Click);
               // 
               // btn_fav
               // 
               this->btn_fav->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->btn_fav->BackColor = System::Drawing::Color::Black;
               this->btn_fav->Cursor = System::Windows::Forms::Cursors::Hand;
               this->btn_fav->FlatAppearance->BorderSize = 0;
               this->btn_fav->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->btn_fav->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->btn_fav->ForeColor = System::Drawing::Color::DarkCyan;
               this->btn_fav->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"btn_fav.Image")));
               this->btn_fav->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->btn_fav->Location = System::Drawing::Point(42, 502);
               this->btn_fav->Name = L"btn_fav";
               this->btn_fav->Size = System::Drawing::Size(290, 74);
               this->btn_fav->TabIndex = 1;
               this->btn_fav->Text = L"Show All Students";
               this->btn_fav->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->btn_fav->UseVisualStyleBackColor = false;
               this->btn_fav->Click += gcnew System::EventHandler(this, &AdminDashboard::btn_fav_Click);
               // 
               // label1
               // 
               this->label1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
                   | System::Windows::Forms::AnchorStyles::Left)
                   | System::Windows::Forms::AnchorStyles::Right));
               this->label1->BackColor = System::Drawing::Color::Transparent;
               this->label1->Font = (gcnew System::Drawing::Font(L"MV Boli", 28.2F, System::Drawing::FontStyle::Bold));
               this->label1->ForeColor = System::Drawing::Color::Gold;
               this->label1->Location = System::Drawing::Point(435, -8);
               this->label1->Name = L"label1";
               this->label1->Size = System::Drawing::Size(997, 368);
               this->label1->TabIndex = 0;
               this->label1->Text = L"Hi Admin";
               this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
               // 
               // label8
               // 
               this->label8->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
                   | System::Windows::Forms::AnchorStyles::Left)
                   | System::Windows::Forms::AnchorStyles::Right));
               this->label8->BackColor = System::Drawing::Color::Transparent;
               this->label8->Font = (gcnew System::Drawing::Font(L"MV Boli", 22.2F, System::Drawing::FontStyle::Bold));
               this->label8->ForeColor = System::Drawing::Color::FloralWhite;
               this->label8->Location = System::Drawing::Point(602, -20);
               this->label8->Name = L"label8";
               this->label8->Size = System::Drawing::Size(686, 184);
               this->label8->TabIndex = 0;
               this->label8->Text = L"All Apartments";
               this->label8->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
               // 
               // noti_pn
               // 
               this->noti_pn->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
                   | System::Windows::Forms::AnchorStyles::Left)
                   | System::Windows::Forms::AnchorStyles::Right));
               this->noti_pn->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"noti_pn.BackgroundImage")));
               this->noti_pn->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
               this->noti_pn->Controls->Add(this->dataGridView3);
               this->noti_pn->Controls->Add(this->label8);
               this->noti_pn->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->noti_pn->Location = System::Drawing::Point(8, 8);
               this->noti_pn->Name = L"noti_pn";
               this->noti_pn->Size = System::Drawing::Size(1535, 816);
               this->noti_pn->TabIndex = 6;
               // 
               // dataGridView3
               // 
               this->dataGridView3->AllowUserToAddRows = false;
               this->dataGridView3->AllowUserToDeleteRows = false;
               this->dataGridView3->BackgroundColor = System::Drawing::SystemColors::ActiveCaptionText;
               this->dataGridView3->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
               this->dataGridView3->Location = System::Drawing::Point(365, 147);
               this->dataGridView3->Name = L"dataGridView3";
               this->dataGridView3->ReadOnly = true;
               this->dataGridView3->RowHeadersWidth = 51;
               this->dataGridView3->RowTemplate->Height = 24;
               this->dataGridView3->Size = System::Drawing::Size(1164, 601);
               this->dataGridView3->TabIndex = 1;
               this->dataGridView3->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &AdminDashboard::dataGridView3_CellContentClick);
               // 
               // pn_housing
               // 
               this->pn_housing->BackColor = System::Drawing::Color::Black;
               this->pn_housing->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pn_housing.BackgroundImage")));
               this->pn_housing->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
               this->pn_housing->Controls->Add(this->dataGridView1);
               this->pn_housing->Controls->Add(this->button5);
               this->pn_housing->Controls->Add(this->button4);
               this->pn_housing->Controls->Add(this->button3);
               this->pn_housing->Controls->Add(this->show_houses);
               this->pn_housing->Controls->Add(this->label3);
               this->pn_housing->Dock = System::Windows::Forms::DockStyle::Fill;
               this->pn_housing->Location = System::Drawing::Point(0, 0);
               this->pn_housing->Name = L"pn_housing";
               this->pn_housing->Size = System::Drawing::Size(1535, 816);
               this->pn_housing->TabIndex = 3;
               // 
               // dataGridView1
               // 
               this->dataGridView1->AllowUserToAddRows = false;
               this->dataGridView1->AllowUserToDeleteRows = false;
               this->dataGridView1->BackgroundColor = System::Drawing::SystemColors::ActiveCaptionText;
               this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
               this->dataGridView1->Location = System::Drawing::Point(446, 245);
               this->dataGridView1->Name = L"dataGridView1";
               this->dataGridView1->ReadOnly = true;
               this->dataGridView1->RowHeadersWidth = 51;
               this->dataGridView1->RowTemplate->Height = 24;
               this->dataGridView1->Size = System::Drawing::Size(912, 463);
               this->dataGridView1->TabIndex = 9;
               this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &AdminDashboard::dataGridView1_CellContentClick);
               // 
               // button5
               // 
               this->button5->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->button5->BackColor = System::Drawing::Color::Black;
               this->button5->Cursor = System::Windows::Forms::Cursors::Hand;
               this->button5->FlatAppearance->BorderSize = 0;
               this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->button5->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->button5->ForeColor = System::Drawing::Color::DarkCyan;
               this->button5->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button5.Image")));
               this->button5->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->button5->Location = System::Drawing::Point(797, 155);
               this->button5->Name = L"button5";
               this->button5->Size = System::Drawing::Size(275, 62);
               this->button5->TabIndex = 8;
               this->button5->Text = L"Complete Booking";
               this->button5->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->button5->UseVisualStyleBackColor = false;
               this->button5->Click += gcnew System::EventHandler(this, &AdminDashboard::button5_Click);
               // 
               // button4
               // 
               this->button4->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->button4->BackColor = System::Drawing::Color::Black;
               this->button4->Cursor = System::Windows::Forms::Cursors::Hand;
               this->button4->FlatAppearance->BorderSize = 0;
               this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->button4->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->button4->ForeColor = System::Drawing::Color::DarkCyan;
               this->button4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button4.Image")));
               this->button4->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->button4->Location = System::Drawing::Point(1152, 155);
               this->button4->Name = L"button4";
               this->button4->Size = System::Drawing::Size(324, 62);
               this->button4->TabIndex = 7;
               this->button4->Text = L"Show House Priority";
               this->button4->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->button4->UseVisualStyleBackColor = false;
               this->button4->Click += gcnew System::EventHandler(this, &AdminDashboard::button4_Click);
               // 
               // button3
               // 
               this->button3->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->button3->BackColor = System::Drawing::Color::Black;
               this->button3->Cursor = System::Windows::Forms::Cursors::Hand;
               this->button3->FlatAppearance->BorderSize = 0;
               this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->button3->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->button3->ForeColor = System::Drawing::Color::DarkCyan;
               this->button3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button3.Image")));
               this->button3->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->button3->Location = System::Drawing::Point(425, 155);
               this->button3->Name = L"button3";
               this->button3->Size = System::Drawing::Size(275, 62);
               this->button3->TabIndex = 6;
               this->button3->Text = L"Add Apartment";
               this->button3->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->button3->UseVisualStyleBackColor = false;
               this->button3->Click += gcnew System::EventHandler(this, &AdminDashboard::button3_Click);
               // 
               // show_houses
               // 
               this->show_houses->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->show_houses->BackColor = System::Drawing::Color::Black;
               this->show_houses->Cursor = System::Windows::Forms::Cursors::Hand;
               this->show_houses->FlatAppearance->BorderSize = 0;
               this->show_houses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->show_houses->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->show_houses->ForeColor = System::Drawing::Color::DarkCyan;
               this->show_houses->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"show_houses.Image")));
               this->show_houses->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->show_houses->Location = System::Drawing::Point(30, 171);
               this->show_houses->Name = L"show_houses";
               this->show_houses->Size = System::Drawing::Size(275, 62);
               this->show_houses->TabIndex = 4;
               this->show_houses->Text = L"Show All Houses";
               this->show_houses->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
               this->show_houses->UseVisualStyleBackColor = false;
               // 
               // label3
               // 
               this->label3->Anchor = System::Windows::Forms::AnchorStyles::Top;
               this->label3->BackColor = System::Drawing::Color::Transparent;
               this->label3->Font = (gcnew System::Drawing::Font(L"MV Boli", 22.2F, System::Drawing::FontStyle::Bold));
               this->label3->ForeColor = System::Drawing::Color::Cornsilk;
               this->label3->Location = System::Drawing::Point(812, 0);
               this->label3->Name = L"label3";
               this->label3->Size = System::Drawing::Size(298, 142);
               this->label3->TabIndex = 1;
               this->label3->Text = L"Manage Houses";
               this->label3->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
               // 
               // pn_home
               // 
               this->pn_home->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pn_home.BackgroundImage")));
               this->pn_home->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
               this->pn_home->Controls->Add(this->label1);
               this->pn_home->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
               this->pn_home->Location = System::Drawing::Point(0, 0);
               this->pn_home->Name = L"pn_home";
               this->pn_home->Size = System::Drawing::Size(1540, 816);
               this->pn_home->TabIndex = 2;
               // 
               // first
               // 
               this->first->BackColor = System::Drawing::Color::White;
               this->first->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"first.BackgroundImage")));
               this->first->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
               this->first->Controls->Add(this->pn_offers);
               this->first->Controls->Add(this->pn_housing);
               this->first->Controls->Add(this->noti_pn);
               this->first->Controls->Add(this->pn_favourite);
               this->first->Controls->Add(this->pn_home);
               this->first->Dock = System::Windows::Forms::DockStyle::Fill;
               this->first->Location = System::Drawing::Point(0, 0);
               this->first->Margin = System::Windows::Forms::Padding(5, 6, 5, 6);
               this->first->Name = L"first";
               this->first->Size = System::Drawing::Size(1535, 816);
               this->first->TabIndex = 9;
               // 
               // pn_favourite
               // 
               this->pn_favourite->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pn_favourite.BackgroundImage")));
               this->pn_favourite->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
               this->pn_favourite->Controls->Add(this->label6);
               this->pn_favourite->Controls->Add(this->dataGridView4);
               this->pn_favourite->Dock = System::Windows::Forms::DockStyle::Fill;
               this->pn_favourite->Location = System::Drawing::Point(0, 0);
               this->pn_favourite->Name = L"pn_favourite";
               this->pn_favourite->Size = System::Drawing::Size(1535, 816);
               this->pn_favourite->TabIndex = 5;
               // 
               // label6
               // 
               this->label6->Anchor = System::Windows::Forms::AnchorStyles::Top;
               this->label6->BackColor = System::Drawing::Color::Transparent;
               this->label6->Font = (gcnew System::Drawing::Font(L"MV Boli", 22.2F, System::Drawing::FontStyle::Bold));
               this->label6->ForeColor = System::Drawing::Color::Cornsilk;
               this->label6->Location = System::Drawing::Point(373, 0);
               this->label6->Name = L"label6";
               this->label6->Size = System::Drawing::Size(1162, 115);
               this->label6->TabIndex = 10;
               this->label6->Text = L"All Students";
               this->label6->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
               // 
               // dataGridView4
               // 
               this->dataGridView4->AllowUserToAddRows = false;
               this->dataGridView4->AllowUserToDeleteRows = false;
               this->dataGridView4->BackgroundColor = System::Drawing::SystemColors::ActiveCaptionText;
               this->dataGridView4->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
               this->dataGridView4->Location = System::Drawing::Point(373, 137);
               this->dataGridView4->Name = L"dataGridView4";
               this->dataGridView4->ReadOnly = true;
               this->dataGridView4->RowHeadersWidth = 51;
               this->dataGridView4->RowTemplate->Height = 24;
               this->dataGridView4->Size = System::Drawing::Size(1162, 619);
               this->dataGridView4->TabIndex = 11;
               this->dataGridView4->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &AdminDashboard::dataGridView4_CellContentClick);
               // 
               // pn_offers
               // 
               this->pn_offers->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pn_offers.BackgroundImage")));
               this->pn_offers->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
               this->pn_offers->Controls->Add(this->dataGridView2);
               this->pn_offers->Controls->Add(this->label2);
               this->pn_offers->Controls->Add(this->button6);
               this->pn_offers->Controls->Add(this->add_fav);
               this->pn_offers->Controls->Add(this->label4);
               this->pn_offers->Dock = System::Windows::Forms::DockStyle::Fill;
               this->pn_offers->Location = System::Drawing::Point(0, 0);
               this->pn_offers->Name = L"pn_offers";
               this->pn_offers->Size = System::Drawing::Size(1535, 816);
               this->pn_offers->TabIndex = 4;
               // 
               // dataGridView2
               // 
               this->dataGridView2->AllowUserToAddRows = false;
               this->dataGridView2->AllowUserToDeleteRows = false;
               this->dataGridView2->BackgroundColor = System::Drawing::SystemColors::ActiveCaptionText;
               this->dataGridView2->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
               this->dataGridView2->Location = System::Drawing::Point(414, 235);
               this->dataGridView2->Name = L"dataGridView2";
               this->dataGridView2->ReadOnly = true;
               this->dataGridView2->RowHeadersWidth = 51;
               this->dataGridView2->RowTemplate->Height = 24;
               this->dataGridView2->Size = System::Drawing::Size(912, 463);
               this->dataGridView2->TabIndex = 10;
               // 
               // label2
               // 
               this->label2->Anchor = System::Windows::Forms::AnchorStyles::Top;
               this->label2->BackColor = System::Drawing::Color::Transparent;
               this->label2->Font = (gcnew System::Drawing::Font(L"MV Boli", 22.2F, System::Drawing::FontStyle::Bold));
               this->label2->ForeColor = System::Drawing::Color::Cornsilk;
               this->label2->Location = System::Drawing::Point(788, -8);
               this->label2->Name = L"label2";
               this->label2->Size = System::Drawing::Size(298, 142);
               this->label2->TabIndex = 9;
               this->label2->Text = L"Manage Offers";
               this->label2->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
               this->label2->Click += gcnew System::EventHandler(this, &AdminDashboard::label2_Click);
               // 
               // button6
               // 
               this->button6->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->button6->BackColor = System::Drawing::Color::Transparent;
               this->button6->Cursor = System::Windows::Forms::Cursors::Hand;
               this->button6->FlatAppearance->BorderSize = 0;
               this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->button6->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 16.2F));
               this->button6->ForeColor = System::Drawing::Color::DarkCyan;
               this->button6->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"button6.Image")));
               this->button6->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->button6->Location = System::Drawing::Point(1069, 145);
               this->button6->Name = L"button6";
               this->button6->Size = System::Drawing::Size(434, 62);
               this->button6->TabIndex = 8;
               this->button6->Text = L"Add Offers";
               this->button6->UseVisualStyleBackColor = false;
               this->button6->Click += gcnew System::EventHandler(this, &AdminDashboard::button6_Click);
               // 
               // add_fav
               // 
               this->add_fav->Anchor = System::Windows::Forms::AnchorStyles::Left;
               this->add_fav->BackColor = System::Drawing::Color::Transparent;
               this->add_fav->Cursor = System::Windows::Forms::Cursors::Hand;
               this->add_fav->FlatAppearance->BorderSize = 0;
               this->add_fav->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
               this->add_fav->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 16.2F));
               this->add_fav->ForeColor = System::Drawing::Color::DarkCyan;
               this->add_fav->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"add_fav.Image")));
               this->add_fav->ImageAlign = System::Drawing::ContentAlignment::MiddleLeft;
               this->add_fav->Location = System::Drawing::Point(420, 145);
               this->add_fav->Name = L"add_fav";
               this->add_fav->Size = System::Drawing::Size(434, 62);
               this->add_fav->TabIndex = 7;
               this->add_fav->Text = L"Show Offer";
               this->add_fav->UseVisualStyleBackColor = false;
               this->add_fav->Click += gcnew System::EventHandler(this, &AdminDashboard::add_fav_Click);
               // 
               // label4
               // 
               this->label4->BackColor = System::Drawing::Color::Transparent;
               this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16.2F));
               this->label4->ForeColor = System::Drawing::SystemColors::ButtonHighlight;
               this->label4->Location = System::Drawing::Point(41, 68);
               this->label4->Name = L"label4";
               this->label4->Size = System::Drawing::Size(318, 464);
               this->label4->TabIndex = 4;
               this->label4->Text = resources->GetString(L"label4.Text");
               // 
               // AdminDashboard
               // 
               this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
               this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
               this->ClientSize = System::Drawing::Size(1535, 816);
               this->Controls->Add(this->footer);
               this->Controls->Add(this->navbar);
               this->Controls->Add(this->first);
               this->Name = L"AdminDashboard";
               this->Text = L"AdminDashboard";
               this->Load += gcnew System::EventHandler(this, &AdminDashboard::AdminDashboard_Load);
               this->navbar->ResumeLayout(false);
               this->noti_pn->ResumeLayout(false);
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView3))->EndInit();
               this->pn_housing->ResumeLayout(false);
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
               this->pn_home->ResumeLayout(false);
               this->first->ResumeLayout(false);
               this->pn_favourite->ResumeLayout(false);
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView4))->EndInit();
               this->pn_offers->ResumeLayout(false);
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView2))->EndInit();
               this->ResumeLayout(false);

           }
#pragma endregion

    private: void PopulateDataGridView(SQLHDBC dbc, int apartmentId) {
        SQLHSTMT stmt;
        SQLRETURN ret;
        SQLINTEGER phone, age, difAdress, studentId;
        SQLWCHAR name[256] = { 0 }, gender[256] = { 0 }, email[256] = { 0 }, university[256] = { 0 }, originalAddress[256] = { 0 };
        SQLLEN lenname, lengender, lenemail, lenuniversity, lenoriginalAddress, lenphone, lenage, lendifAdress, lenstudentId;

        PriorityQueue<st_Queue, Compare> pq;

        SQLWCHAR query[] = L"SELECT s.name, s.gender, s.email, s.university, s.originalAddress, s.phone, s.age, ba.difAdress, s.studentId "
            L"FROM Booked_apartment ba "
            L"JOIN Apartment ap ON ba.apr_id = ap.id "
            L"JOIN students s ON ba.stu_id = s.studentId "
            L"WHERE ap.id = ?";

        if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) != SQL_SUCCESS) {
            MessageBox::Show("Error allocating SQL handle", "Database Error",
                MessageBoxButtons::OK, MessageBoxIcon::Error);
            return;
        }

        DataTable^ dt = gcnew DataTable();
        dt->Columns->Add("Name", String::typeid);
        dt->Columns->Add("Gender", String::typeid);
        dt->Columns->Add("Email", String::typeid);
        dt->Columns->Add("University", String::typeid);
        dt->Columns->Add("Address", String::typeid);
        dt->Columns->Add("Phone", Int64::typeid);
        dt->Columns->Add("Age", Int32::typeid);
        dt->Columns->Add("Distance", Int32::typeid);
        dt->Columns->Add("StudentID", Int32::typeid);

        SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &apartmentId, 0, NULL);
        ret = SQLExecDirect(stmt, query, SQL_NTS);

        if (SQL_SUCCEEDED(ret)) {
            while (SQLFetch(stmt) == SQL_SUCCESS) {
                SQLGetData(stmt, 1, SQL_C_WCHAR, name, sizeof(name), &lenname);
                SQLGetData(stmt, 2, SQL_C_WCHAR, gender, sizeof(gender), &lengender);
                SQLGetData(stmt, 3, SQL_C_WCHAR, email, sizeof(email), &lenemail);
                SQLGetData(stmt, 4, SQL_C_WCHAR, university, sizeof(university), &lenuniversity);
                SQLGetData(stmt, 5, SQL_C_WCHAR, originalAddress, sizeof(originalAddress), &lenoriginalAddress);
                SQLGetData(stmt, 6, SQL_C_LONG, &phone, 0, &lenphone);
                SQLGetData(stmt, 7, SQL_C_LONG, &age, 0, &lenage);
                SQLGetData(stmt, 8, SQL_C_LONG, &difAdress, 0, &lendifAdress);
                SQLGetData(stmt, 9, SQL_C_LONG, &studentId, 0, &lenstudentId);

                pq.push({ name, gender, email, university, originalAddress, phone, age, difAdress, studentId });
            }
        }
        else {
            show_error(stmt, SQL_HANDLE_STMT);
        }

        while (!pq.empty()) {
            st_Queue item = pq.pop();
            DataRow^ row = dt->NewRow();
            row["Name"] = gcnew String(item.name.c_str());
            row["Gender"] = gcnew String(item.gender.c_str());
            row["Email"] = gcnew String(item.email.c_str());
            row["University"] = gcnew String(item.university.c_str());
            row["Address"] = gcnew String(item.originalAddress.c_str());
            row["Phone"] = item.phone;
            row["Age"] = item.age;
            row["Distance"] = item.difAdress;
            row["StudentID"] = item.studentId;
            dt->Rows->Add(row);
        }

        dataGridView1->DataSource = dt;
        SQLFreeHandle(SQL_HANDLE_STMT, stmt);
    }

    private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
        String^ input = Microsoft::VisualBasic::Interaction::InputBox(
            "Enter Apartment ID to view priority:",
            "Show Priority",
            "",
            -1,
            -1);

        if (String::IsNullOrEmpty(input)) {
            MessageBox::Show("Operation canceled!", "Info",
                MessageBoxButtons::OK, MessageBoxIcon::Information);
            return;
        }

        try {
            int apartmentId = System::Convert::ToInt32(input);
            if (apartmentId <= 0) {
                throw gcnew FormatException("Apartment ID must be positive");
            }

            if (dbc == NULL) {
                MessageBox::Show("No database connection!", "Error",
                    MessageBoxButtons::OK, MessageBoxIcon::Error);
                return;
            }

            PopulateDataGridView(dbc, apartmentId);
        }
        catch (FormatException^) {
            MessageBox::Show("Invalid Apartment ID! Please enter a valid number.", "Error",
                MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
        catch (Exception^ ex) {
            MessageBox::Show("Error retrieving priority data: " + ex->Message, "Error",
                MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }

           // [Your existing methods remain unchanged below]
    private: System::Void AdminDashboard_Load(System::Object^ sender, System::EventArgs^ e) {
        pn_home->BringToFront();
    }

    private: System::Void btn_home_Click(System::Object^ sender, System::EventArgs^ e) {
        pn_home->BringToFront();
    }

    private: System::Void btn_housing_Click(System::Object^ sender, System::EventArgs^ e) {
        pn_housing->BringToFront();
    }

    private: System::Void btn_offer_Click(System::Object^ sender, System::EventArgs^ e) {
        pn_offers->BringToFront();
    }

   private: System::Void btn_fav_Click(System::Object^ sender, System::EventArgs^ e) {
       if (dbc == NULL) {
           MessageBox::Show("No database connection!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
           return;
       }

       pn_favourite->BringToFront(); // Bring the favourite panel to the front

       SQLHSTMT stmt;
       SQLRETURN ret;

       // Allocate statement handle
       if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) != SQL_SUCCESS) {
           MessageBox::Show("Error allocating SQL handle", "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
           return;
       }

       // SQL Query to fetch all students
       std::wstring query = L"SELECT TOP (1000) [studentId], [gender], [email], [phone], [name], [age], [university], [originalAddress], [password], [st_gov_id], [done], [apartment_id] FROM [AlgoRent].[dbo].[students]";
       ret = SQLExecDirect(stmt, (SQLWCHAR*)query.c_str(), SQL_NTS);

       if (SQL_SUCCEEDED(ret)) {
           // Create a DataTable to hold the results
           DataTable^ dt = gcnew DataTable();
           dt->Columns->Add("Student ID", Int32::typeid);
           dt->Columns->Add("Gender", String::typeid);
           dt->Columns->Add("Email", String::typeid);
           dt->Columns->Add("Phone", String::typeid);
           dt->Columns->Add("Name", String::typeid);
           dt->Columns->Add("Age", Int32::typeid);
           dt->Columns->Add("University", String::typeid);
           dt->Columns->Add("Original Address", String::typeid);
           dt->Columns->Add("Password", String::typeid);
           dt->Columns->Add("Governorate ID", Int32::typeid);
           dt->Columns->Add("Done", Boolean::typeid);
           dt->Columns->Add("Apartment ID", Int32::typeid);

           // Variables to store column data
           SQLINTEGER studentId, age, st_gov_id, apartment_id;
           SQLWCHAR gender[256], email[256], phone[256], name[256], university[256], originalAddress[256], password[256];
           SQLSMALLINT done; // Assuming 'done' is a BIT column (0 or 1)
           SQLLEN lenStudentId, lenGender, lenEmail, lenPhone, lenName, lenAge, lenUniversity, lenAddress, lenPassword, lenGovId, lenDone, lenApartmentId;

           // Fetch and populate the DataTable
           while (SQLFetch(stmt) == SQL_SUCCESS) {
               SQLGetData(stmt, 1, SQL_C_LONG, &studentId, 0, &lenStudentId);
               SQLGetData(stmt, 2, SQL_C_WCHAR, gender, sizeof(gender), &lenGender);
               SQLGetData(stmt, 3, SQL_C_WCHAR, email, sizeof(email), &lenEmail);
               SQLGetData(stmt, 4, SQL_C_WCHAR, phone, sizeof(phone), &lenPhone);
               SQLGetData(stmt, 5, SQL_C_WCHAR, name, sizeof(name), &lenName);
               SQLGetData(stmt, 6, SQL_C_LONG, &age, 0, &lenAge);
               SQLGetData(stmt, 7, SQL_C_WCHAR, university, sizeof(university), &lenUniversity);
               SQLGetData(stmt, 8, SQL_C_WCHAR, originalAddress, sizeof(originalAddress), &lenAddress);
               SQLGetData(stmt, 9, SQL_C_WCHAR, password, sizeof(password), &lenPassword);
               SQLGetData(stmt, 10, SQL_C_LONG, &st_gov_id, 0, &lenGovId);
               SQLGetData(stmt, 11, SQL_C_SHORT, &done, 0, &lenDone);
               SQLGetData(stmt, 12, SQL_C_LONG, &apartment_id, 0, &lenApartmentId);

               DataRow^ row = dt->NewRow();
               row["Student ID"] = studentId;
               row["Gender"] = gcnew String(gender);
               row["Email"] = gcnew String(email);
               row["Phone"] = gcnew String(phone);
               row["Name"] = gcnew String(name);
               row["Age"] = age;
               row["University"] = gcnew String(university);
               row["Original Address"] = gcnew String(originalAddress);
               row["Password"] = gcnew String(password);
               row["Governorate ID"] = st_gov_id;
               row["Done"] = (done == 1); // Convert BIT (0/1) to Boolean
               row["Apartment ID"] = apartment_id;
               dt->Rows->Add(row);
           }

           // Set the DataTable as the DataSource for dataGridView4
           dataGridView4->DataSource = dt;
       }
       else {
           MessageBox::Show("Failed to fetch students!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
           show_error(stmt, SQL_HANDLE_STMT);
       }

       // Cleanup
       SQLFreeHandle(SQL_HANDLE_STMT, stmt);
   }

   private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
       if (dbc == NULL) {
           MessageBox::Show("No database connection!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
           return;
       }

       noti_pn->BringToFront(); // Bring the notification panel to the front

       SQLHSTMT stmt;
       SQLRETURN ret;

       // Allocate statement handle
       if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) != SQL_SUCCESS) {
           MessageBox::Show("Error allocating SQL handle", "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
           return;
       }

       // SQL Query to fetch all apartments
       std::wstring query = L"SELECT TOP (1000) [id], [description], [location], [capacity], [price], [ap_gov_id], [student_gender] FROM [AlgoRent].[dbo].[Apartment]";
       ret = SQLExecDirect(stmt, (SQLWCHAR*)query.c_str(), SQL_NTS);

       if (SQL_SUCCEEDED(ret)) {
           // Create a DataTable to hold the results
           DataTable^ dt = gcnew DataTable();
           dt->Columns->Add("ID", Int32::typeid);
           dt->Columns->Add("Description", String::typeid);
           dt->Columns->Add("Location", String::typeid);
           dt->Columns->Add("Capacity", Int32::typeid);
           dt->Columns->Add("Price", Int32::typeid);
           dt->Columns->Add("Governorate ID", Int32::typeid);
           dt->Columns->Add("Student Gender", String::typeid);

           // Variables to store column data
           SQLINTEGER id, capacity, price, ap_gov_id;
           SQLWCHAR description[256], location[256], student_gender[256];
           SQLLEN lenId, lenDesc, lenLoc, lenCap, lenPrice, lenGovId, lenGender;

           // Fetch and populate the DataTable
           while (SQLFetch(stmt) == SQL_SUCCESS) {
               SQLGetData(stmt, 1, SQL_C_LONG, &id, 0, &lenId);
               SQLGetData(stmt, 2, SQL_C_WCHAR, description, sizeof(description), &lenDesc);
               SQLGetData(stmt, 3, SQL_C_WCHAR, location, sizeof(location), &lenLoc);
               SQLGetData(stmt, 4, SQL_C_LONG, &capacity, 0, &lenCap);
               SQLGetData(stmt, 5, SQL_C_LONG, &price, 0, &lenPrice);
               SQLGetData(stmt, 6, SQL_C_LONG, &ap_gov_id, 0, &lenGovId);
               SQLGetData(stmt, 7, SQL_C_WCHAR, student_gender, sizeof(student_gender), &lenGender);

               DataRow^ row = dt->NewRow();
               row["ID"] = id;
               row["Description"] = gcnew String(description);
               row["Location"] = gcnew String(location);
               row["Capacity"] = capacity;
               row["Price"] = price;
               row["Governorate ID"] = ap_gov_id;
               row["Student Gender"] = gcnew String(student_gender);
               dt->Rows->Add(row);
           }

           // Set the DataTable as the DataSource for dataGridView3
           dataGridView3->DataSource = dt;
       }
       else {
           MessageBox::Show("Failed to fetch apartments!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
           show_error(stmt, SQL_HANDLE_STMT);
       }

       // Cleanup
       SQLFreeHandle(SQL_HANDLE_STMT, stmt);
   }
          //connection
    private: System::Void btn_logout_Click(System::Object^ sender, System::EventArgs^ e) {
        if (MessageBox::Show("Are you sure you want to exit?", "Confirm Exit",
            MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
            Application::Exit();
        }
    }

    private: void show_error(SQLHANDLE handle, SQLSMALLINT type) {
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

    private: std::wstring encryptPassword(const std::wstring& password, const std::string& key) {
        std::wstring encrypted = password;
        for (size_t i = 0; i < password.size(); ++i) {
            encrypted[i] ^= key[i % key.length()];
        }
        return encrypted;
    }

    private: std::wstring decryptPassword(const std::wstring& encryptedPassword, const std::string& key) {
        return encryptPassword(encryptedPassword, key);
    }

    private: bool loginstudent(SQLHDBC dbc, std::wstring email, std::wstring inputPassword) {
        // [Your existing loginstudent method remains unchanged]
        if (dbc == NULL) return false;

        SQLHSTMT stmt = NULL;
        SQLRETURN ret;
        SQLWCHAR storedEncryptedPassword[100];
        SQLINTEGER studentId;
        const std::string encryptionKey = "AlgoRentKey";

        try {
            SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
            SQLWCHAR query[] = L"SELECT studentId, password FROM students WHERE email = ?";

            ret = SQLPrepare(stmt, query, SQL_NTS);
            if (!SQL_SUCCEEDED(ret)) {
                show_error(stmt, SQL_HANDLE_STMT);
                return false;
            }

            SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR,
                100, 0, (SQLWCHAR*)email.c_str(), 0, NULL);
            ret = SQLExecute(stmt);

            if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
                SQLGetData(stmt, 1, SQL_C_LONG, &studentId, 0, NULL);
                SQLGetData(stmt, 2, SQL_C_WCHAR, storedEncryptedPassword,
                    sizeof(storedEncryptedPassword), NULL);

                std::wstring encryptedPasswordStr(storedEncryptedPassword);
                std::wstring decryptedPassword = decryptPassword(encryptedPasswordStr, encryptionKey);

                if (decryptedPassword == inputPassword) {
                    MessageBox::Show("Login successful!", "Success",
                        MessageBoxButtons::OK, MessageBoxIcon::Information);
                    return true;
                }
                else {
                    MessageBox::Show("Invalid email or password!", "Error",
                        MessageBoxButtons::OK, MessageBoxIcon::Error);
                    return false;
                }
            }
            else {
                MessageBox::Show("Login failed! No user found.", "Error",
                    MessageBoxButtons::OK, MessageBoxIcon::Error);
            }
        }
        finally {
            if (stmt != NULL) {
                SQLFreeHandle(SQL_HANDLE_STMT, stmt);
            }
        }
        return false;
    }
           //connection
    private: SQLHDBC connectToDatabase() {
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

    private: void finalizeApartmentBooking(SQLHDBC dbc, int apartmentId) {
        // [Your existing finalizeApartmentBooking method remains unchanged]
        if (dbc == NULL) {
            MessageBox::Show("No database connection!", "Error",
                MessageBoxButtons::OK, MessageBoxIcon::Error);
            return;
        }

        SQLHSTMT stmt = NULL;
        SQLRETURN ret;

        try {
            int capacity = 0;
            SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
            std::wstring capacityQuery = L"SELECT capacity FROM Apartment WHERE id = ?";
            SQLPrepare(stmt, (SQLWCHAR*)capacityQuery.c_str(), SQL_NTS);
            SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER,
                0, 0, &apartmentId, 0, NULL);
            ret = SQLExecute(stmt);

            if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
                SQLGetData(stmt, 1, SQL_C_LONG, &capacity, 0, NULL);
            }
            else {
                MessageBox::Show("Failed to retrieve apartment capacity!", "Error",
                    MessageBoxButtons::OK, MessageBoxIcon::Error);
                return;
            }
            SQLFreeHandle(SQL_HANDLE_STMT, stmt);
            stmt = NULL;

            std::priority_queue<std::pair<int, int>> pq;
            SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
            std::wstring studentsQuery = L"SELECT stu_id, difAdress FROM Booked_apartment WHERE apr_id = ?";
            SQLPrepare(stmt, (SQLWCHAR*)studentsQuery.c_str(), SQL_NTS);
            SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER,
                0, 0, &apartmentId, 0, NULL);
            ret = SQLExecute(stmt);

            if (SQL_SUCCEEDED(ret)) {
                while (SQLFetch(stmt) == SQL_SUCCESS) {
                    int studentId, difAdress;
                    SQLGetData(stmt, 1, SQL_C_LONG, &studentId, 0, NULL);
                    SQLGetData(stmt, 2, SQL_C_LONG, &difAdress, 0, NULL);
                    pq.push({ difAdress, studentId });
                }
            }
            SQLFreeHandle(SQL_HANDLE_STMT, stmt);
            stmt = NULL;

            int count = 0;
            SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
            std::wstring updateQuery = L"UPDATE students SET done = 1, apartment_id = ? WHERE studentId = ?";
            SQLPrepare(stmt, (SQLWCHAR*)updateQuery.c_str(), SQL_NTS);

            while (!pq.empty() && count < capacity) {
                int studentId = pq.top().second;
                pq.pop();

                SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER,
                    0, 0, &apartmentId, 0, NULL);
                SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER,
                    0, 0, &studentId, 0, NULL);
                ret = SQLExecute(stmt);

                if (!SQL_SUCCEEDED(ret)) {
                    show_error(stmt, SQL_HANDLE_STMT);
                    return;
                }
                count++;
            }
            SQLFreeHandle(SQL_HANDLE_STMT, stmt);
            stmt = NULL;

            wchar_t locationBuffer[256] = { 0 };
            wchar_t descriptionBuffer[256] = { 0 };
            int price = 0;

            SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
            std::wstring apartmentDetailsQuery = L"SELECT location, description, price FROM Apartment WHERE id = ?";
            SQLPrepare(stmt, (SQLWCHAR*)apartmentDetailsQuery.c_str(), SQL_NTS);
            SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER,
                0, 0, &apartmentId, 0, NULL);
            ret = SQLExecute(stmt);

            if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
                SQLGetData(stmt, 1, SQL_C_WCHAR, locationBuffer,
                    sizeof(locationBuffer), NULL);
                SQLGetData(stmt, 2, SQL_C_WCHAR, descriptionBuffer,
                    sizeof(descriptionBuffer), NULL);
                SQLGetData(stmt, 3, SQL_C_LONG, &price, 0, NULL);
            }
            SQLFreeHandle(SQL_HANDLE_STMT, stmt);
            stmt = NULL;

            std::wstring message = L"Apartment ID: " + std::to_wstring(apartmentId) +
                L", Location: " + std::wstring(locationBuffer) +
                L", Description: " + std::wstring(descriptionBuffer) +
                L", Price: " + std::to_wstring(price);

            SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
            std::wstring insertNotificationQuery = L"INSERT INTO notification (id_of_apartment, message) VALUES (?, ?)";
            SQLPrepare(stmt, (SQLWCHAR*)insertNotificationQuery.c_str(), SQL_NTS);
            SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER,
                0, 0, &apartmentId, 0, NULL);
            SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR,
                message.size(), 0, (SQLPOINTER)message.c_str(), 0, NULL);
            ret = SQLExecute(stmt);

            if (!SQL_SUCCEEDED(ret)) {
                show_error(stmt, SQL_HANDLE_STMT);
                return;
            }
            SQLFreeHandle(SQL_HANDLE_STMT, stmt);
            stmt = NULL;

            SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
            std::wstring deleteQuery = L"DELETE FROM Apartment WHERE id = ?";
            SQLPrepare(stmt, (SQLWCHAR*)deleteQuery.c_str(), SQL_NTS);
            SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER,
                0, 0, &apartmentId, 0, NULL);
            ret = SQLExecute(stmt);

            if (!SQL_SUCCEEDED(ret)) {
                show_error(stmt, SQL_HANDLE_STMT);
                return;
            }
        }
        finally {
            if (stmt != NULL) {
                SQLFreeHandle(SQL_HANDLE_STMT, stmt);
            }
        }
    }

    private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
        // [Your existing button5_Click method remains unchanged]
        String^ input = Microsoft::VisualBasic::Interaction::InputBox(
            "Enter Apartment ID:",
            "Finalize Booking",
            "",
            -1,
            -1);

        if (String::IsNullOrEmpty(input)) {
            MessageBox::Show("Operation canceled!", "Info",
                MessageBoxButtons::OK, MessageBoxIcon::Information);
            return;
        }

        try {
            int apartmentId = System::Convert::ToInt32(input);
            if (apartmentId <= 0) {
                throw gcnew FormatException("Apartment ID must be positive");
            }

            finalizeApartmentBooking(dbc, apartmentId);
            MessageBox::Show("Apartment finalized successfully!", "Success",
                MessageBoxButtons::OK, MessageBoxIcon::Information);
        }
        catch (FormatException^) {
            MessageBox::Show("Invalid Apartment ID! Please enter a valid number.", "Error",
                MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
        catch (Exception^ ex) {
            MessageBox::Show("Error finalizing booking: " + ex->Message, "Error",
                MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }

    private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
    }
   private: bool isValidNumber(const std::wstring& str) {
       return !str.empty() && std::all_of(str.begin(), str.end(), ::iswdigit);
   }

private: std::wstring getGovernorateName(int govId) {
    std::vector<std::wstring> governorates = {
        L"Matrouh", L"North Sinai", L"South Sinai", L"Alexandria", L"Beheira",
        L"Damietta", L"Port Said", L"Ismailia", L"Suez", L"Dakahlia",
        L"Gharbia", L"Kafr El Sheikh", L"Monufia", L"Sharqia", L"Qalyubia",
        L"Cairo", L"Giza", L"Faiyum", L"Beni Suef", L"Minya",
        L"New Valley", L"Asyut", L"Sohag", L"Qena", L"Luxor",
        L"Red Sea", L"Aswan", L"Other"
    };
    if (govId >= 1 && govId <= 28) {
        return governorates[govId - 1];
    }
    return L"Unknown";
}

//private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
//    if (dbc == NULL) {
//        MessageBox::Show("No database connection!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
//        return;
//    }
//
//    SQLHSTMT stmt;
//    SQLRETURN ret;
//    std::wstring location, description, student_gender;
//    int price, capacity, ap_gov_id;
//
//    // Description Input & Validation
//    String^ descInput;
//    do {
//        descInput = Microsoft::VisualBasic::Interaction::InputBox("Enter Description:", "Add Apartment", "", -1, -1);
//        if (String::IsNullOrEmpty(descInput)) {
//            MessageBox::Show("Description cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//        }
//    } while (String::IsNullOrEmpty(descInput));
//    description = msclr::interop::marshal_as<std::wstring>(descInput);
//
//    // Gender Input & Validation
//    String^ genderInput;
//    do {
//        genderInput = Microsoft::VisualBasic::Interaction::InputBox("Enter gender that can book (Male/Female):", "Add Apartment", "", -1, -1);
//        if (String::IsNullOrEmpty(genderInput)) {
//            MessageBox::Show("Gender cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//            continue;
//        }
//        // Convert to lowercase first, then to std::wstring
//        student_gender = msclr::interop::marshal_as<std::wstring>(genderInput->ToLower());
//        if (student_gender == L"male" || student_gender == L"female") {
//            student_gender[0] = towupper(student_gender[0]); // Capitalize first letter (e.g., "male" -> "Male")
//            break;
//        }
//        MessageBox::Show("Invalid gender! Please enter 'Male' or 'Female'.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//    } while (true);
//
//    // Governorate Selection
//    String^ govList = "1. Matrouh\n2. North Sinai\n3. South Sinai\n4. Alexandria\n5. Beheira\n6. Damietta\n7. Port Said\n8. Ismailia\n9. Suez\n10. Dakahlia\n11. Gharbia\n12. Kafr El Sheikh\n13. Monufia\n14. Sharqia\n15. Qalyubia\n16. Cairo\n17. Giza\n18. Faiyum\n19. Beni Suef\n20. Minya\n21. New Valley\n22. Asyut\n23. Sohag\n24. Qena\n25. Luxor\n26. Red Sea\n27. Aswan\n28. Other";
//    String^ govInput;
//    do {
//        govInput = Microsoft::VisualBasic::Interaction::InputBox("Enter governorate number (1-28):\n\n" + govList, "Add Apartment", "", -1, -1);
//        if (String::IsNullOrEmpty(govInput)) {
//            MessageBox::Show("Governorate number cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//            continue;
//        }
//        if (isValidNumber(msclr::interop::marshal_as<std::wstring>(govInput))) {
//            ap_gov_id = Convert::ToInt32(govInput);
//            if (ap_gov_id >= 1 && ap_gov_id <= 28) break;
//            MessageBox::Show("Please enter a valid number between 1 and 28.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//        }
//        else {
//            MessageBox::Show("Invalid input! Please enter a number.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//        }
//    } while (true);
//    location = getGovernorateName(ap_gov_id);
//
//    // Price Input & Validation
//    String^ priceInput;
//    do {
//        priceInput = Microsoft::VisualBasic::Interaction::InputBox("Enter Price:", "Add Apartment", "", -1, -1);
//        if (String::IsNullOrEmpty(priceInput)) {
//            MessageBox::Show("Price cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//            continue;
//        }
//        if (isValidNumber(msclr::interop::marshal_as<std::wstring>(priceInput))) {
//            price = Convert::ToInt32(priceInput);
//            if (price > 0) break;
//            MessageBox::Show("Price must be a positive number. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//        }
//        else {
//            MessageBox::Show("Invalid price! Please enter a number.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//        }
//    } while (true);
//
//    // Capacity Input & Validation
//    String^ capacityInput;
//    do {
//        capacityInput = Microsoft::VisualBasic::Interaction::InputBox("Enter Capacity:", "Add Apartment", "", -1, -1);
//        if (String::IsNullOrEmpty(capacityInput)) {
//            MessageBox::Show("Capacity cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//            continue;
//        }
//        if (isValidNumber(msclr::interop::marshal_as<std::wstring>(capacityInput))) {
//            capacity = Convert::ToInt32(capacityInput);
//            if (capacity > 0) break;
//            MessageBox::Show("Capacity must be a positive number. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//        }
//        else {
//            MessageBox::Show("Invalid capacity! Please enter a number.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
//        }
//    } while (true);
//
//    // Database Insertion
//    try {
//        SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
//        std::wstring query = L"INSERT INTO Apartment (location, description, student_gender, ap_gov_id, price, capacity) VALUES (?, ?, ?, ?, ?, ?)";
//        SQLPrepare(stmt, (SQLWCHAR*)query.c_str(), SQL_NTS);
//        SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 255, 0, (SQLWCHAR*)location.c_str(), 0, NULL);
//        SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 255, 0, (SQLWCHAR*)description.c_str(), 0, NULL);
//        SQLBindParameter(stmt, 3, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 255, 0, (SQLWCHAR*)student_gender.c_str(), 0, NULL);
//        SQLBindParameter(stmt, 4, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &ap_gov_id, 0, NULL);
//        SQLBindParameter(stmt, 5, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &price, 0, NULL);
//        SQLBindParameter(stmt, 6, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &capacity, 0, NULL);
//
//        ret = SQLExecute(stmt);
//        if (SQL_SUCCEEDED(ret)) {
//            MessageBox::Show("Apartment inserted successfully!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
//        }
//        else {
//            show_error(stmt, SQL_HANDLE_STMT);
//        }
//        SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//    }
//    catch (Exception^ ex) {
//        MessageBox::Show("Error inserting apartment: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
//        if (stmt != NULL) SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//    }
//}

private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
    if (dbc == NULL) {
        MessageBox::Show("No database connection!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        return;
    }

    SQLHSTMT stmt;
    SQLRETURN ret;
    std::wstring location, description, student_gender;
    int price, capacity, ap_gov_id;

    // Description Input & Validation
    String^ descInput = Microsoft::VisualBasic::Interaction::InputBox("Enter Description:", "Add Apartment", "", -1, -1);
    if (descInput == nullptr) { // User clicked Cancel
        MessageBox::Show("Apartment addition canceled.", "Canceled", MessageBoxButtons::OK, MessageBoxIcon::Information);
        return;
    }
    if (String::IsNullOrEmpty(descInput)) {
        MessageBox::Show("Description cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        return;
    }
    description = msclr::interop::marshal_as<std::wstring>(descInput);

    // Gender Input & Validation
    String^ genderInput;
    do {
        genderInput = Microsoft::VisualBasic::Interaction::InputBox("Enter gender that can book (Male/Female):", "Add Apartment", "", -1, -1);
        if (genderInput == nullptr) { // User clicked Cancel
            MessageBox::Show("Apartment addition canceled.", "Canceled", MessageBoxButtons::OK, MessageBoxIcon::Information);
            return;
        }
        if (String::IsNullOrEmpty(genderInput)) {
            MessageBox::Show("Gender cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            continue;
        }
        student_gender = msclr::interop::marshal_as<std::wstring>(genderInput->ToLower());
        if (student_gender == L"male" || student_gender == L"female") {
            student_gender[0] = towupper(student_gender[0]); // Capitalize first letter
            break;
        }
        MessageBox::Show("Invalid gender! Please enter 'Male' or 'Female'.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
    } while (true);

    // Governorate Selection
    String^ govList = "1. Matrouh\n2. North Sinai\n3. South Sinai\n4. Alexandria\n5. Beheira\n6. Damietta\n7. Port Said\n8. Ismailia\n9. Suez\n10. Dakahlia\n11. Gharbia\n12. Kafr El Sheikh\n13. Monufia\n14. Sharqia\n15. Qalyubia\n16. Cairo\n17. Giza\n18. Faiyum\n19. Beni Suef\n20. Minya\n21. New Valley\n22. Asyut\n23. Sohag\n24. Qena\n25. Luxor\n26. Red Sea\n27. Aswan\n28. Other";
    String^ govInput;
    do {
        govInput = Microsoft::VisualBasic::Interaction::InputBox("Enter governorate number (1-28):\n\n" + govList, "Add Apartment", "", -1, -1);
        if (govInput == nullptr) { // User clicked Cancel
            MessageBox::Show("Apartment addition canceled.", "Canceled", MessageBoxButtons::OK, MessageBoxIcon::Information);
            return;
        }
        if (String::IsNullOrEmpty(govInput)) {
            MessageBox::Show("Governorate number cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            continue;
        }
        if (isValidNumber(msclr::interop::marshal_as<std::wstring>(govInput))) {
            ap_gov_id = Convert::ToInt32(govInput);
            if (ap_gov_id >= 1 && ap_gov_id <= 28) break;
            MessageBox::Show("Please enter a valid number between 1 and 28.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
        else {
            MessageBox::Show("Invalid input! Please enter a number.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
    } while (true);
    location = getGovernorateName(ap_gov_id);

    // Price Input & Validation
    String^ priceInput;
    do {
        priceInput = Microsoft::VisualBasic::Interaction::InputBox("Enter Price:", "Add Apartment", "", -1, -1);
        if (priceInput == nullptr) { // User clicked Cancel
            MessageBox::Show("Apartment addition canceled.", "Canceled", MessageBoxButtons::OK, MessageBoxIcon::Information);
            return;
        }
        if (String::IsNullOrEmpty(priceInput)) {
            MessageBox::Show("Price cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            continue;
        }
        if (isValidNumber(msclr::interop::marshal_as<std::wstring>(priceInput))) {
            price = Convert::ToInt32(priceInput);
            if (price > 0) break;
            MessageBox::Show("Price must be a positive number. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
        else {
            MessageBox::Show("Invalid price! Please enter a number.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
    } while (true);

    // Capacity Input & Validation
    String^ capacityInput;
    do {
        capacityInput = Microsoft::VisualBasic::Interaction::InputBox("Enter Capacity:", "Add Apartment", "", -1, -1);
        if (capacityInput == nullptr) { // User clicked Cancel
            MessageBox::Show("Apartment addition canceled.", "Canceled", MessageBoxButtons::OK, MessageBoxIcon::Information);
            return;
        }
        if (String::IsNullOrEmpty(capacityInput)) {
            MessageBox::Show("Capacity cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            continue;
        }
        if (isValidNumber(msclr::interop::marshal_as<std::wstring>(capacityInput))) {
            capacity = Convert::ToInt32(capacityInput);
            if (capacity > 0) break;
            MessageBox::Show("Capacity must be a positive number. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
        else {
            MessageBox::Show("Invalid capacity! Please enter a number.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
    } while (true);

    // Database Insertion
    try {
        SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
        std::wstring query = L"INSERT INTO Apartment (location, description, student_gender, ap_gov_id, price, capacity) VALUES (?, ?, ?, ?, ?, ?)";
        SQLPrepare(stmt, (SQLWCHAR*)query.c_str(), SQL_NTS);
        SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 255, 0, (SQLWCHAR*)location.c_str(), 0, NULL);
        SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 255, 0, (SQLWCHAR*)description.c_str(), 0, NULL);
        SQLBindParameter(stmt, 3, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 255, 0, (SQLWCHAR*)student_gender.c_str(), 0, NULL);
        SQLBindParameter(stmt, 4, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &ap_gov_id, 0, NULL);
        SQLBindParameter(stmt, 5, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &price, 0, NULL);
        SQLBindParameter(stmt, 6, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &capacity, 0, NULL);

        ret = SQLExecute(stmt);
        if (SQL_SUCCEEDED(ret)) {
            MessageBox::Show("Apartment inserted successfully!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
        }
        else {
            show_error(stmt, SQL_HANDLE_STMT);
        }
        SQLFreeHandle(SQL_HANDLE_STMT, stmt);
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error inserting apartment: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        if (stmt != NULL) SQLFreeHandle(SQL_HANDLE_STMT, stmt);
    }
}





private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
}







private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
    if (dbc == NULL) {
        MessageBox::Show("No database connection!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        return;
    }

    SQLHSTMT stmt;
    SQLRETURN ret;
    std::wstring shop;
    double discountPercentage;

    // Shop Name Input & Validation
    String^ shopInput;
    do {
        shopInput = Microsoft::VisualBasic::Interaction::InputBox("Enter Shop Name:", "Add Offer", "", -1, -1);
        if (String::IsNullOrEmpty(shopInput)) {
            MessageBox::Show("Shop Name cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
        else {
            shop = msclr::interop::marshal_as<std::wstring>(shopInput);
            break;
        }
    } while (true);

    // Discount Percentage Input & Validation
    String^ discountInput;
    do {
        discountInput = Microsoft::VisualBasic::Interaction::InputBox("Enter Discount Percentage (0-100):", "Add Offer", "", -1, -1);
        if (String::IsNullOrEmpty(discountInput)) {
            MessageBox::Show("Discount percentage cannot be empty. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
            continue;
        }
        try {
            discountPercentage = Convert::ToDouble(discountInput);
            if (discountPercentage >= 0 && discountPercentage <= 100) break;
            MessageBox::Show("Discount percentage must be between 0 and 100. Please try again.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
        catch (FormatException^) {
            MessageBox::Show("Invalid discount percentage! Please enter a valid number.", "Input Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
        }
    } while (true);

    // Database Insertion
    try {
        SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
        std::wstring query = L"INSERT INTO offers (shop, discount_percentage) VALUES (?, ?)";
        SQLPrepare(stmt, (SQLWCHAR*)query.c_str(), SQL_NTS);
        SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 255, 0, (SQLWCHAR*)shop.c_str(), 0, NULL);
        SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_DOUBLE, SQL_DOUBLE, 0, 0, &discountPercentage, 0, NULL);

        ret = SQLExecute(stmt);
        if (SQL_SUCCEEDED(ret)) {
            MessageBox::Show("Offer inserted successfully!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
        }
        else {
            show_error(stmt, SQL_HANDLE_STMT);
        }
        SQLFreeHandle(SQL_HANDLE_STMT, stmt);
    }
    catch (Exception^ ex) {
        MessageBox::Show("Error inserting offer: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        if (stmt != NULL) SQLFreeHandle(SQL_HANDLE_STMT, stmt);
    }
}

//       // Helper method to populate dataGridView2 with offers
//private: void PopulateOffersDataGridView() {
//    SQLHSTMT stmt;
//    SQLRETURN ret;
//
//    if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) != SQL_SUCCESS) {
//        MessageBox::Show("Error allocating SQL handle", "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
//        return;
//    }
//
//    DataTable^ dt = gcnew DataTable();
//    dt->Columns->Add("Shop", String::typeid);
//    dt->Columns->Add("Discount Percentage", Double::typeid);
//
//    std::wstring query = L"SELECT shop, discount_percentage FROM offers";
//    ret = SQLExecDirect(stmt, (SQLWCHAR*)query.c_str(), SQL_NTS);
//
//    if (SQL_SUCCEEDED(ret)) {
//        SQLWCHAR shopName[256];
//        SQLDOUBLE discount;
//        SQLLEN lenShop, lenDiscount;
//
//        while (SQLFetch(stmt) == SQL_SUCCESS) {
//            SQLGetData(stmt, 1, SQL_C_WCHAR, shopName, sizeof(shopName), &lenShop);
//            SQLGetData(stmt, 2, SQL_C_DOUBLE, &discount, 0, &lenDiscount);
//
//            DataRow^ row = dt->NewRow();
//            row["Shop"] = gcnew String(shopName);
//            row["Discount Percentage"] = discount;
//            dt->Rows->Add(row);
//        }
//    }
//    else {
//        show_error(stmt, SQL_HANDLE_STMT);
//    }
//
//    dataGridView2->DataSource = dt;
//    SQLFreeHandle(SQL_HANDLE_STMT, stmt);
//}





private: System::Void add_fav_Click(System::Object^ sender, System::EventArgs^ e) {
    if (dbc == NULL) {
        MessageBox::Show("No database connection!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        return;
    }

    SQLHSTMT stmt;
    SQLRETURN ret;
    SQLWCHAR shop[256];
    double discount_percentage;
    SQLLEN lenShop, lenDiscount;
    std::stack<Offer> offerStack;

    // SQL Select Query
    SQLWCHAR query[] = L"SELECT shop, discount_percentage FROM offers";

    // Allocate statement handle
    if (SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt) != SQL_SUCCESS) {
        MessageBox::Show("Error allocating SQL handle", "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        return;
    }

    ret = SQLExecDirect(stmt, query, SQL_NTS);

    if (SQL_SUCCEEDED(ret)) {
        std::vector<Offer> offers; // Temporary vector to store offers for sorting

        while (SQLFetch(stmt) == SQL_SUCCESS) {
            SQLGetData(stmt, 1, SQL_C_WCHAR, shop, sizeof(shop), &lenShop);
            SQLGetData(stmt, 2, SQL_C_DOUBLE, &discount_percentage, 0, &lenDiscount);

            offers.push_back({ shop, discount_percentage });
        }

        // Sort offers by discount_percentage in descending order
        std::sort(offers.begin(), offers.end(), compareOffers);

        // Push sorted offers into the stack
        for (const auto& offer : offers) {
            offerStack.push(offer);
        }

        // Populate dataGridView2 with the sorted offers from the stack
        DataTable^ dt = gcnew DataTable(); // Fixed: No space between Data and Table
        dt->Columns->Add("Shop", String::typeid);
        dt->Columns->Add("Discount Percentage", Double::typeid);

        while (!offerStack.empty()) {
            Offer offer = offerStack.top();
            offerStack.pop();

            DataRow^ row = dt->NewRow();
            row["Shop"] = gcnew String(offer.shop.c_str());
            row["Discount Percentage"] = offer.discount_percentage;
            dt->Rows->Add(row);
        }

        dataGridView2->DataSource = dt;
        //MessageBox::Show("Offers fetched and displayed successfully!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
    }
    else {
        MessageBox::Show("Fetching offers failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        show_error(stmt, SQL_HANDLE_STMT);
    }

    // Cleanup
    SQLFreeHandle(SQL_HANDLE_STMT, stmt);
}



private: System::Void dataGridView3_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
}
private: System::Void dataGridView4_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
}
};
}