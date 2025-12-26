#pragma once
#include <windows.h>
#include <sqlext.h>
#include <sqltypes.h>
#include <sql.h>
#include <iostream>
#include <string>
#include <stack>
#include <vector>
#include <iomanip>
#include <limits>
#include <windows.h>
#include <sqlext.h>
#include <sqltypes.h>
#include <sql.h>
#include <iostream>
#include <string>
#include <queue>
#include <vector>
#include <iomanip>
#include <algorithm>
#include <map>
#include <unordered_map>
#include <stdexcept>
#include <cwchar>

#include <algorithm>
#include <iostream>
#include <map>
#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>   // For std::pair
#include <cwchar>    // For wide character handling
#include <unordered_map>
#include <vector>
#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>   // For std::pair
#include <cwchar>    // For wide character handling
#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>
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
#include <vector>
#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>   // For std::pair
#include <string>    // For std::wstring
#include <locale>    // For locale settings
#include <unordered_map>
#include <vector>
#include <stdexcept> // For runtime_error
#include <climits>   // For INT_MAX
#include <algorithm> // For std::reverse
#include <utility>
#include <msclr/marshal.h>
#include <msclr/marshal_cppstd.h>
#include <msclr/marshal_cppstd.h>

namespace AlgoRentGUii {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for signup
	/// </summary>
	public ref class signup : public System::Windows::Forms::Form
	{
	public:
		signup(void)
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
		~signup()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ pn_home;
	protected:
	private: System::Windows::Forms::Panel^ pass_tb;


	private: System::Windows::Forms::TextBox^ textBox6;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Label^ label5;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ login_btn;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ email_tb;
	private: System::Windows::Forms::Label^ password;
	private: System::Windows::Forms::Label^ email;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox8;

	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ textBox9;

	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(signup::typeid));
			this->pn_home = (gcnew System::Windows::Forms::Panel());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->pass_tb = (gcnew System::Windows::Forms::Panel());
			this->textBox9 = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->textBox8 = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->login_btn = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->email_tb = (gcnew System::Windows::Forms::TextBox());
			this->password = (gcnew System::Windows::Forms::Label());
			this->email = (gcnew System::Windows::Forms::Label());
			this->pn_home->SuspendLayout();
			this->pass_tb->SuspendLayout();
			this->SuspendLayout();
			// 
			// pn_home
			// 
			this->pn_home->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pn_home.BackgroundImage")));
			this->pn_home->BackgroundImageLayout = System::Windows::Forms::ImageLayout::Stretch;
			this->pn_home->Controls->Add(this->label9);
			this->pn_home->Controls->Add(this->pass_tb);
			this->pn_home->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_home->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->pn_home->Location = System::Drawing::Point(0, 0);
			this->pn_home->Name = L"pn_home";
			this->pn_home->Size = System::Drawing::Size(1460, 791);
			this->pn_home->TabIndex = 4;
			// 
			// label9
			// 
			this->label9->BackColor = System::Drawing::Color::Transparent;
			this->label9->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->ForeColor = System::Drawing::Color::White;
			this->label9->Location = System::Drawing::Point(912, 18);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(402, 788);
			this->label9->TabIndex = 1;
			this->label9->Text = resources->GetString(L"label9.Text");
			// 
			// pass_tb
			// 
			this->pass_tb->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->pass_tb->BackColor = System::Drawing::Color::Transparent;
			this->pass_tb->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->pass_tb->Controls->Add(this->textBox9);
			this->pass_tb->Controls->Add(this->label8);
			this->pass_tb->Controls->Add(this->textBox8);
			this->pass_tb->Controls->Add(this->label7);
			this->pass_tb->Controls->Add(this->textBox6);
			this->pass_tb->Controls->Add(this->label6);
			this->pass_tb->Controls->Add(this->textBox5);
			this->pass_tb->Controls->Add(this->label5);
			this->pass_tb->Controls->Add(this->textBox4);
			this->pass_tb->Controls->Add(this->label4);
			this->pass_tb->Controls->Add(this->textBox3);
			this->pass_tb->Controls->Add(this->label3);
			this->pass_tb->Controls->Add(this->textBox1);
			this->pass_tb->Controls->Add(this->label2);
			this->pass_tb->Controls->Add(this->login_btn);
			this->pass_tb->Controls->Add(this->label1);
			this->pass_tb->Controls->Add(this->textBox2);
			this->pass_tb->Controls->Add(this->email_tb);
			this->pass_tb->Controls->Add(this->password);
			this->pass_tb->Controls->Add(this->email);
			this->pass_tb->Location = System::Drawing::Point(104, 3);
			this->pass_tb->Name = L"pass_tb";
			this->pass_tb->Size = System::Drawing::Size(782, 788);
			this->pass_tb->TabIndex = 0;
			this->pass_tb->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &signup::pass_tb_Paint);
			// 
			// textBox9
			// 
			this->textBox9->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox9->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox9->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox9->Location = System::Drawing::Point(348, 591);
			this->textBox9->Name = L"textBox9";
			this->textBox9->Size = System::Drawing::Size(324, 31);
			this->textBox9->TabIndex = 19;
			// 
			// label8
			// 
			this->label8->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->label8->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->ForeColor = System::Drawing::Color::Transparent;
			this->label8->Location = System::Drawing::Point(29, 578);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(292, 44);
			this->label8->TabIndex = 18;
			this->label8->Text = L"GovernorateID";
			this->label8->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// textBox8
			// 
			this->textBox8->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox8->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox8->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox8->Location = System::Drawing::Point(348, 527);
			this->textBox8->Name = L"textBox8";
			this->textBox8->Size = System::Drawing::Size(324, 31);
			this->textBox8->TabIndex = 17;
			// 
			// label7
			// 
			this->label7->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->label7->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::Transparent;
			this->label7->Location = System::Drawing::Point(47, 515);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(242, 44);
			this->label7->TabIndex = 16;
			this->label7->Text = L"Governorate";
			this->label7->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// textBox6
			// 
			this->textBox6->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox6->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox6->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox6->Location = System::Drawing::Point(348, 462);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(324, 31);
			this->textBox6->TabIndex = 15;
			// 
			// label6
			// 
			this->label6->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->label6->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::Transparent;
			this->label6->Location = System::Drawing::Point(47, 450);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(220, 44);
			this->label6->TabIndex = 14;
			this->label6->Text = L"University";
			this->label6->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// textBox5
			// 
			this->textBox5->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox5->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox5->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox5->Location = System::Drawing::Point(348, 392);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(324, 31);
			this->textBox5->TabIndex = 13;
			// 
			// label5
			// 
			this->label5->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->label5->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::Transparent;
			this->label5->Location = System::Drawing::Point(47, 380);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(220, 44);
			this->label5->TabIndex = 12;
			this->label5->Text = L"Age";
			this->label5->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// textBox4
			// 
			this->textBox4->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox4->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox4->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox4->Location = System::Drawing::Point(348, 330);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(324, 31);
			this->textBox4->TabIndex = 11;
			// 
			// label4
			// 
			this->label4->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->label4->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::Transparent;
			this->label4->Location = System::Drawing::Point(47, 318);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(220, 44);
			this->label4->TabIndex = 10;
			this->label4->Text = L"Phone";
			this->label4->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// textBox3
			// 
			this->textBox3->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox3->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox3->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox3->Location = System::Drawing::Point(348, 259);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(324, 31);
			this->textBox3->TabIndex = 9;
			// 
			// label3
			// 
			this->label3->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->label3->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::Transparent;
			this->label3->Location = System::Drawing::Point(47, 247);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(220, 44);
			this->label3->TabIndex = 8;
			this->label3->Text = L"Email";
			this->label3->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// textBox1
			// 
			this->textBox1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox1->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox1->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox1->Location = System::Drawing::Point(348, 194);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(324, 31);
			this->textBox1->TabIndex = 7;
			this->textBox1->TextChanged += gcnew System::EventHandler(this, &signup::textBox1_TextChanged);
			// 
			// label2
			// 
			this->label2->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->label2->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::Transparent;
			this->label2->Location = System::Drawing::Point(47, 182);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(220, 44);
			this->label2->TabIndex = 6;
			this->label2->Text = L"Name";
			this->label2->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// login_btn
			// 
			this->login_btn->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->login_btn->BackColor = System::Drawing::Color::Transparent;
			this->login_btn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->login_btn->Location = System::Drawing::Point(348, 720);
			this->login_btn->Name = L"login_btn";
			this->login_btn->Size = System::Drawing::Size(127, 39);
			this->login_btn->TabIndex = 5;
			this->login_btn->Text = L"Signup";
			this->login_btn->UseVisualStyleBackColor = false;
			this->login_btn->Click += gcnew System::EventHandler(this, &signup::login_btn_Click);
			// 
			// label1
			// 
			this->label1->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::Transparent;
			this->label1->Location = System::Drawing::Point(3, 25);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(772, 44);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Signup";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// textBox2
			// 
			this->textBox2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->textBox2->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox2->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox2->Location = System::Drawing::Point(348, 653);
			this->textBox2->Name = L"textBox2";
			this->textBox2->PasswordChar = '*';
			this->textBox2->Size = System::Drawing::Size(324, 31);
			this->textBox2->TabIndex = 3;
			// 
			// email_tb
			// 
			this->email_tb->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->email_tb->BackColor = System::Drawing::SystemColors::HighlightText;
			this->email_tb->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->email_tb->Location = System::Drawing::Point(348, 115);
			this->email_tb->Name = L"email_tb";
			this->email_tb->Size = System::Drawing::Size(324, 31);
			this->email_tb->TabIndex = 2;
			this->email_tb->TextChanged += gcnew System::EventHandler(this, &signup::email_tb_TextChanged);
			// 
			// password
			// 
			this->password->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->password->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->password->ForeColor = System::Drawing::Color::Transparent;
			this->password->Location = System::Drawing::Point(29, 641);
			this->password->Name = L"password";
			this->password->Size = System::Drawing::Size(260, 44);
			this->password->TabIndex = 1;
			this->password->Text = L"Password";
			this->password->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->password->Click += gcnew System::EventHandler(this, &signup::password_Click);
			// 
			// email
			// 
			this->email->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->email->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->email->ForeColor = System::Drawing::Color::Transparent;
			this->email->Location = System::Drawing::Point(47, 102);
			this->email->Name = L"email";
			this->email->Size = System::Drawing::Size(220, 44);
			this->email->TabIndex = 0;
			this->email->Text = L"Gender";
			this->email->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// signup
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1460, 791);
			this->Controls->Add(this->pn_home);
			this->Name = L"signup";
			this->Text = L"signup";
			this->Load += gcnew System::EventHandler(this, &signup::signup_Load);
			this->pn_home->ResumeLayout(false);
			this->pass_tb->ResumeLayout(false);
			this->pass_tb->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void signup_Load(System::Object^ sender, System::EventArgs^ e) {


	}
	private: System::Void pass_tb_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void email_tb_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void password_Click(System::Object^ sender, System::EventArgs^ e) {
}

	   





	   private: System::Void login_btn_Click(System::Object^ sender, System::EventArgs^ e) {
		   // Convert managed strings to std::wstring for database operations
		   msclr::interop::marshal_context context;
		   std::wstring name = context.marshal_as<std::wstring>(textBox1->Text);
		   std::wstring gender = context.marshal_as<std::wstring>(email_tb->Text);
		   std::wstring email = context.marshal_as<std::wstring>(textBox3->Text);
		   std::wstring phone = context.marshal_as<std::wstring>(textBox4->Text);
		   std::wstring age_str = context.marshal_as<std::wstring>(textBox5->Text);
		   std::wstring university = context.marshal_as<std::wstring>(textBox6->Text);
		   std::wstring originalAddress = context.marshal_as<std::wstring>(textBox8->Text);
		   std::wstring governorateID_str = context.marshal_as<std::wstring>(textBox9->Text);
		   std::wstring password = context.marshal_as<std::wstring>(textBox2->Text);

		   // Validate inputs (Ensure no field is empty)
		   if (name.empty() || gender.empty() || email.empty() || phone.empty() || age_str.empty() ||
			   university.empty() || originalAddress.empty() || governorateID_str.empty() || password.empty()) {
			   MessageBox::Show("Please fill in all fields", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			   return;
		   }

		   // Validate age (Must be a number)
		   int age;
		   try {
			   age = std::stoi(age_str);
			   if (age <= 0 || age > 100) {  // Assuming valid age range
				   throw std::invalid_argument("Invalid age");
			   }
		   }
		   catch (...) {
			   MessageBox::Show("Invalid age! Please enter a valid number.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			   return;
		   }

		   // Validate phone (Must be a number)
		   for (wchar_t c : phone) {
			   if (!iswdigit(c)) {
				   MessageBox::Show("Invalid phone number! Please enter only numbers.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
				   return;
			   }
		   }

		   // Validate email (Must contain '@')
		   if (email.find(L'@') == std::wstring::npos) {
			   MessageBox::Show("Invalid email! Please enter a valid email address.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			   return;
		   }

		   // Validate governorate ID (Must be a number between 1 and 28)
		   int governorateID;
		   try {
			   governorateID = std::stoi(governorateID_str);
			   if (governorateID < 1 || governorateID > 28) {
				   throw std::invalid_argument("Invalid governorate ID");
			   }
		   }
		   catch (...) {
			   MessageBox::Show("Invalid governorate ID! Please enter a number between 1 and 28.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			   return;
		   }

		   // Connect to the database
		   SQLHDBC dbc = connectToDatabase();
		   if (!dbc) {
			   MessageBox::Show("Failed to connect to database", "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			   return;
		   }

		   // Encrypt the password
		   std::wstring encryptedPassword = encryptPassword(password, 'K');

		   // Insert the new user into the database
		   SQLHSTMT stmt;
		   SQLRETURN ret;
		   SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);

		   std::wstring query = L"INSERT INTO students (name, gender, email, phone, age, university, originalAddress, st_gov_id, password) "
			   L"VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)";

		   ret = SQLPrepare(stmt, (SQLWCHAR*)query.c_str(), SQL_NTS);
		   if (ret != SQL_SUCCESS && ret != SQL_SUCCESS_WITH_INFO) {
			   show_error(stmt, SQL_HANDLE_STMT);
			   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
			   SQLDisconnect(dbc);
			   return;
		   }

		   // Bind parameters
		   SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 100, 0, (SQLWCHAR*)name.c_str(), 0, NULL);
		   SQLBindParameter(stmt, 2, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 100, 0, (SQLWCHAR*)gender.c_str(), 0, NULL);
		   SQLBindParameter(stmt, 3, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 100, 0, (SQLWCHAR*)email.c_str(), 0, NULL);
		   SQLBindParameter(stmt, 4, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 100, 0, (SQLWCHAR*)phone.c_str(), 0, NULL);
		   SQLBindParameter(stmt, 5, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &age, 0, NULL);
		   SQLBindParameter(stmt, 6, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 100, 0, (SQLWCHAR*)university.c_str(), 0, NULL);
		   SQLBindParameter(stmt, 7, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 255, 0, (SQLWCHAR*)originalAddress.c_str(), 0, NULL);
		   SQLBindParameter(stmt, 8, SQL_PARAM_INPUT, SQL_C_LONG, SQL_INTEGER, 0, 0, &governorateID, 0, NULL);
		   SQLBindParameter(stmt, 9, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 100, 0, (SQLWCHAR*)encryptedPassword.c_str(), 0, NULL);

		   // Execute query
		   ret = SQLExecute(stmt);
		   if (SQL_SUCCEEDED(ret)) {
			   MessageBox::Show("Signup successful!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
		   }
		   else {
			   MessageBox::Show("Signup failed!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			   show_error(stmt, SQL_HANDLE_STMT);
		   }

		   // Cleanup
		   SQLFreeHandle(SQL_HANDLE_STMT, stmt);
		   SQLDisconnect(dbc);
	   }







			  SQLHDBC connectToDatabase() {
				  SQLHENV env;
				  SQLHDBC dbc;
				  SQLRETURN ret;

				  SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
				  SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (SQLPOINTER)SQL_OV_ODBC3, 0);
				  SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

				  SQLWCHAR connStr[] = L"DRIVER={SQL Server};SERVER=Amr\\SQLEXPRESS;DATABASE=AlgoRent;Trusted_Connection=Yes;";
				  ret = SQLDriverConnect(dbc, NULL, connStr, SQL_NTS, NULL, 0, NULL, SQL_DRIVER_COMPLETE);

				  if (ret != SQL_SUCCESS && ret != SQL_SUCCESS_WITH_INFO) {
					  show_error(dbc, SQL_HANDLE_DBC);
					  SQLFreeHandle(SQL_HANDLE_DBC, dbc);
					  SQLFreeHandle(SQL_HANDLE_ENV, env);
					  return NULL;
				  }
				  return dbc;
			  }





			  void show_error(SQLHANDLE handle, SQLSMALLINT type) {
				  SQLWCHAR sql_state[6], message[SQL_MAX_MESSAGE_LENGTH];
				  SQLINTEGER native_error;
				  SQLSMALLINT message_length;

				  if (SQLGetDiagRec(type, handle, 1, sql_state, &native_error, message, SQL_MAX_MESSAGE_LENGTH, &message_length) == SQL_SUCCESS) {
					  std::wstring errorMsg = L"SQL Error: " + std::wstring(message) + L"\nSQL State: " + std::wstring(sql_state);
					  MessageBox::Show(gcnew System::String(errorMsg.c_str()), "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				  }
			  }

			  std::wstring encryptPassword(const std::wstring& password, char key) {
				  std::wstring encrypted = password;
				  for (auto& ch : encrypted) {
					  ch ^= key;
				  }
				  return encrypted;
			  }







};
}
