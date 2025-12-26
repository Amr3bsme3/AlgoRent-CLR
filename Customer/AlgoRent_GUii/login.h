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
#include "MyForm.h" 
#include "signup.h"
// Include the header for MyForm


// Add global variable for student ID
extern SQLINTEGER idd;

namespace AlgoRentGUii {
	using namespace std;
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class login : public System::Windows::Forms::Form
	{
	public:
		login(void)
		{
			InitializeComponent();
		}

	protected:
		~login()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ pn_home;
	private: System::Windows::Forms::Panel^ pass_tb;
	private: System::Windows::Forms::Label^ email;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ email_tb;
	private: System::Windows::Forms::Label^ password;
	private: System::Windows::Forms::Button^ login_btn;
	private: System::Windows::Forms::Label^ signup_l;


	protected:
	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(login::typeid));
			this->pn_home = (gcnew System::Windows::Forms::Panel());
			this->pass_tb = (gcnew System::Windows::Forms::Panel());
			this->signup_l = (gcnew System::Windows::Forms::Label());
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
			this->pn_home->Controls->Add(this->pass_tb);
			this->pn_home->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pn_home->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->pn_home->Location = System::Drawing::Point(0, 0);
			this->pn_home->Name = L"pn_home";
			this->pn_home->Size = System::Drawing::Size(1418, 771);
			this->pn_home->TabIndex = 3;
			this->pn_home->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &login::pn_home_Paint);
			// 
			// pass_tb
			// 
			this->pass_tb->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->pass_tb->BackColor = System::Drawing::Color::Transparent;
			this->pass_tb->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->pass_tb->Controls->Add(this->signup_l);
			this->pass_tb->Controls->Add(this->login_btn);
			this->pass_tb->Controls->Add(this->label1);
			this->pass_tb->Controls->Add(this->textBox2);
			this->pass_tb->Controls->Add(this->email_tb);
			this->pass_tb->Controls->Add(this->password);
			this->pass_tb->Controls->Add(this->email);
			this->pass_tb->Location = System::Drawing::Point(414, 163);
			this->pass_tb->Name = L"pass_tb";
			this->pass_tb->Size = System::Drawing::Size(588, 413);
			this->pass_tb->TabIndex = 0;
			this->pass_tb->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &login::pass_tb_Paint);
			// 
			// signup_l
			// 
			this->signup_l->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->signup_l->BackColor = System::Drawing::Color::Transparent;
			this->signup_l->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->signup_l->ForeColor = System::Drawing::Color::DarkCyan;
			this->signup_l->Location = System::Drawing::Point(6, 345);
			this->signup_l->Name = L"signup_l";
			this->signup_l->Size = System::Drawing::Size(181, 44);
			this->signup_l->TabIndex = 6;
			this->signup_l->Text = L"Create Account";
			this->signup_l->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->signup_l->Click += gcnew System::EventHandler(this, &login::label2_Click);
			// 
			// login_btn
			// 
			this->login_btn->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->login_btn->BackColor = System::Drawing::Color::Transparent;
			this->login_btn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->login_btn->Location = System::Drawing::Point(249, 276);
			this->login_btn->Name = L"login_btn";
			this->login_btn->Size = System::Drawing::Size(127, 39);
			this->login_btn->TabIndex = 5;
			this->login_btn->Text = L"Login";
			this->login_btn->UseVisualStyleBackColor = false;
			this->login_btn->Click += gcnew System::EventHandler(this, &login::button1_Click);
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
			this->label1->Size = System::Drawing::Size(601, 44);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Login";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->label1->Click += gcnew System::EventHandler(this, &login::label1_Click);
			// 
			// textBox2
			// 
			this->textBox2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->textBox2->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox2->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox2->Location = System::Drawing::Point(190, 214);
			this->textBox2->Name = L"textBox2";
			this->textBox2->PasswordChar = '*';
			this->textBox2->Size = System::Drawing::Size(324, 31);
			this->textBox2->TabIndex = 3;
			this->textBox2->TextChanged += gcnew System::EventHandler(this, &login::textBox2_TextChanged);
			// 
			// email_tb
			// 
			this->email_tb->BackColor = System::Drawing::SystemColors::HighlightText;
			this->email_tb->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->email_tb->Location = System::Drawing::Point(190, 127);
			this->email_tb->Name = L"email_tb";
			this->email_tb->Size = System::Drawing::Size(324, 31);
			this->email_tb->TabIndex = 2;
			this->email_tb->TextChanged += gcnew System::EventHandler(this, &login::email_tb_TextChanged);
			// 
			// password
			// 
			this->password->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->password->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->password->ForeColor = System::Drawing::Color::Transparent;
			this->password->Location = System::Drawing::Point(3, 202);
			this->password->Name = L"password";
			this->password->Size = System::Drawing::Size(181, 44);
			this->password->TabIndex = 1;
			this->password->Text = L"Password";
			this->password->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->password->Click += gcnew System::EventHandler(this, &login::password_Click);
			// 
			// email
			// 
			this->email->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->email->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->email->ForeColor = System::Drawing::Color::Transparent;
			this->email->Location = System::Drawing::Point(16, 114);
			this->email->Name = L"email";
			this->email->Size = System::Drawing::Size(127, 44);
			this->email->TabIndex = 0;
			this->email->Text = L"Email";
			this->email->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->email->Click += gcnew System::EventHandler(this, &login::email_Click);
			// 
			// login
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1418, 771);
			this->Controls->Add(this->pn_home);
			this->Name = L"login";
			this->Text = L"login";
			this->Load += gcnew System::EventHandler(this, &login::login_Load);
			this->pn_home->ResumeLayout(false);
			this->pass_tb->ResumeLayout(false);
			this->pass_tb->PerformLayout();
			this->ResumeLayout(false);

		}
		//getGovernorateName
#pragma endregion
	private: System::Void login_Load(System::Object^ sender, System::EventArgs^ e) {
		// Initialize any form settings when the form loads
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Convert managed strings to std::wstring for database operations
		msclr::interop::marshal_context context;
		std::wstring email = context.marshal_as<std::wstring>(email_tb->Text);
		std::wstring password = context.marshal_as<std::wstring>(textBox2->Text);

		// Validate inputs
		if (email.empty() || password.empty()) {
			MessageBox::Show("Please enter both email and password", "Error", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// Connect to the database
		SQLHDBC dbc = connectToDatabase();
		if (dbc == NULL) {
			MessageBox::Show("Failed to connect to database", "Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Attempt to login
		bool loginSuccess = loginstudent(dbc, email, password);

		// Close database connection
		SQLDisconnect(dbc);
		SQLFreeHandle(SQL_HANDLE_DBC, dbc);

		// Navigate to next form if login successful
		if (loginSuccess) {
			MyForm^ myForm = gcnew MyForm();
			myForm->Show();
			this->Hide();
		}
	}

	private:
		void show_error(SQLHANDLE handle, SQLSMALLINT type) {
			SQLWCHAR sql_state[6], message[SQL_MAX_MESSAGE_LENGTH];
			SQLINTEGER native_error;
			SQLSMALLINT message_length;

			if (SQLGetDiagRec(type, handle, 1, sql_state, &native_error, message, sizeof(message), &message_length) == SQL_SUCCESS) {
				std::wcout << L"SQL Error: " << message << L" (SQL State: " << sql_state << L")" << std::endl;
			}
		}
		char key = 'k';
		std::wstring encryptPassword(const std::wstring& password, char key ) {
			std::wstring encrypted = password;
			for (size_t i = 0; i < password.size(); ++i) {
				encrypted[i] ^= key;
			}
			return encrypted;
		}

		std::wstring decryptPassword(const std::wstring& encryptedPassword, char key) {
			return encryptPassword(encryptedPassword, key); // XOR again to decrypt
		}

		// Function to login a student
		bool loginstudent(SQLHDBC dbc, std::wstring email, std::wstring inputPassword) {
			SQLHSTMT stmt;
			SQLRETURN ret;
			SQLWCHAR storedEncryptedPassword[100];
			SQLINTEGER studentId;

			SQLAllocHandle(SQL_HANDLE_STMT, dbc, &stmt);
			SQLWCHAR query[] = L"SELECT studentId, password FROM students WHERE email = ?";

			ret = SQLPrepare(stmt, query, SQL_NTS);
			if (ret != SQL_SUCCESS && ret != SQL_SUCCESS_WITH_INFO) {
				show_error(stmt, SQL_HANDLE_STMT);
				return false;
			}

			SQLBindParameter(stmt, 1, SQL_PARAM_INPUT, SQL_C_WCHAR, SQL_WVARCHAR, 100, 0, (SQLWCHAR*)email.c_str(), 0, NULL);
			ret = SQLExecute(stmt);
			//idd
			if (SQL_SUCCEEDED(ret) && SQLFetch(stmt) == SQL_SUCCESS) {
				SQLGetData(stmt, 1, SQL_C_LONG, &studentId, 0, NULL);
				SQLGetData(stmt, 2, SQL_C_WCHAR, storedEncryptedPassword, sizeof(storedEncryptedPassword), NULL);
				SQLFreeHandle(SQL_HANDLE_STMT, stmt);

				// Proper conversion from SQLWCHAR[] to std::wstring
				std::wstring encryptedPasswordStr(storedEncryptedPassword);
				std::wstring decryptedPassword = decryptPassword(encryptedPasswordStr, 'K');

				if (decryptedPassword == inputPassword) {
					idd = studentId;
					MessageBox::Show("Login successful!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
					return true;
				}
				else {
					MessageBox::Show("Invalid email or password!", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
					return false;
				}
			}
			else {
				MessageBox::Show("Login failed! No user found.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				show_error(stmt, SQL_HANDLE_STMT);
			}

			SQLFreeHandle(SQL_HANDLE_STMT, stmt);
			return false;
		}

		// Function to connect to the database
		SQLHDBC connectToDatabase() {
			SQLHENV env;
			SQLHDBC dbc;
			SQLRETURN ret;

			// Allocate environment handle
			SQLAllocHandle(SQL_HANDLE_ENV, SQL_NULL_HANDLE, &env);
			// Set ODBC version
			SQLSetEnvAttr(env, SQL_ATTR_ODBC_VERSION, (SQLPOINTER)SQL_OV_ODBC3, 0);
			// Allocate connection handle
			SQLAllocHandle(SQL_HANDLE_DBC, env, &dbc);

			// Connect to database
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
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
		 //Create and show a new signup form
		signup^ signupForm = gcnew signup();
		signupForm->ShowDialog();
		//signupForm->Show();
	}
private: System::Void pass_tb_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
private: System::Void pn_home_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void email_tb_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void password_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void email_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
