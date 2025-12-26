#pragma once
#include <windows.h>
#include <iostream>
#include <msclr/marshal_cppstd.h>
#include"AdminDashboard.h"

namespace algorentguiAdmin {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class admin_login : public System::Windows::Forms::Form
	{
	public:
		admin_login(void)
		{
			InitializeComponent();
		}

	protected:
		~admin_login()
		{
			if (components)
			{
				delete components;
			}
		}
	private:
		System::Windows::Forms::Panel^ pn_home;
		System::Windows::Forms::Panel^ pass_tb;
		System::Windows::Forms::Button^ login_btn;
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::TextBox^ textBox2;
		System::Windows::Forms::TextBox^ email_tb;
		System::Windows::Forms::Label^ password;
		System::Windows::Forms::Label^ email;

	private:
		System::ComponentModel::Container^ components;

		// Hardcoded Credentials as String^ (managed string)
		static String^ FIXED_EMAIL = "amr@amr.com";
		static String^ FIXED_PASSWORD = "amr2";

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(admin_login::typeid));
			this->pn_home = (gcnew System::Windows::Forms::Panel());
			this->pass_tb = (gcnew System::Windows::Forms::Panel());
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
			this->pn_home->Size = System::Drawing::Size(1465, 754);
			this->pn_home->TabIndex = 4;
			// 
			// pass_tb
			// 
			this->pass_tb->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->pass_tb->BackColor = System::Drawing::Color::Transparent;
			this->pass_tb->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->pass_tb->Controls->Add(this->login_btn);
			this->pass_tb->Controls->Add(this->label1);
			this->pass_tb->Controls->Add(this->textBox2);
			this->pass_tb->Controls->Add(this->email_tb);
			this->pass_tb->Controls->Add(this->password);
			this->pass_tb->Controls->Add(this->email);
			this->pass_tb->Location = System::Drawing::Point(414, 163);
			this->pass_tb->Name = L"pass_tb";
			this->pass_tb->Size = System::Drawing::Size(635, 396);
			this->pass_tb->TabIndex = 0;
			// 
			// login_btn
			// 
			this->login_btn->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->login_btn->BackColor = System::Drawing::Color::Transparent;
			this->login_btn->Cursor = System::Windows::Forms::Cursors::Hand;
			this->login_btn->Location = System::Drawing::Point(272, 259);
			this->login_btn->Name = L"login_btn";
			this->login_btn->Size = System::Drawing::Size(127, 39);
			this->login_btn->TabIndex = 5;
			this->login_btn->Text = L"Login";
			this->login_btn->UseVisualStyleBackColor = false;
			this->login_btn->Click += gcnew System::EventHandler(this, &admin_login::login_btn_Click);
			// 
			// label1
			// 
			this->label1->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->label1->BackColor = System::Drawing::Color::Transparent;
			this->label1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::Transparent;
			this->label1->Location = System::Drawing::Point(26, 25);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(601, 44);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Admin Login";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// textBox2
			// 
			this->textBox2->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->textBox2->BackColor = System::Drawing::SystemColors::HighlightText;
			this->textBox2->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->textBox2->Location = System::Drawing::Point(190, 197);
			this->textBox2->Name = L"textBox2";
			this->textBox2->PasswordChar = '*';
			this->textBox2->Size = System::Drawing::Size(324, 31);
			this->textBox2->TabIndex = 3;
			this->textBox2->TextChanged += gcnew System::EventHandler(this, &admin_login::textBox2_TextChanged);
			// 
			// email_tb
			// 
			this->email_tb->BackColor = System::Drawing::SystemColors::HighlightText;
			this->email_tb->ForeColor = System::Drawing::SystemColors::InactiveCaptionText;
			this->email_tb->Location = System::Drawing::Point(190, 127);
			this->email_tb->Name = L"email_tb";
			this->email_tb->Size = System::Drawing::Size(324, 31);
			this->email_tb->TabIndex = 2;
			this->email_tb->TextChanged += gcnew System::EventHandler(this, &admin_login::email_tb_TextChanged);
			// 
			// password
			// 
			this->password->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->password->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->password->ForeColor = System::Drawing::Color::Transparent;
			this->password->Location = System::Drawing::Point(3, 185);
			this->password->Name = L"password";
			this->password->Size = System::Drawing::Size(181, 44);
			this->password->TabIndex = 1;
			this->password->Text = L"Password";
			this->password->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// email
			// 
			this->email->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->email->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->email->ForeColor = System::Drawing::Color::Transparent;
			this->email->Location = System::Drawing::Point(26, 115);
			this->email->Name = L"email";
			this->email->Size = System::Drawing::Size(127, 44);
			this->email->TabIndex = 0;
			this->email->Text = L"Email";
			this->email->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// admin_login
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1465, 754);
			this->Controls->Add(this->pn_home);
			this->Name = L"admin_login";
			this->Text = L"Admin Login";
			this->Load += gcnew System::EventHandler(this, &admin_login::admin_login_Load);
			this->pn_home->ResumeLayout(false);
			this->pass_tb->ResumeLayout(false);
			this->pass_tb->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

	private:
		System::Void admin_login_Load(System::Object^ sender, System::EventArgs^ e) {
		}

	private:
		System::Void login_btn_Click(System::Object^ sender, System::EventArgs^ e) {
			// Use direct String^ comparison
			if (email_tb->Text == FIXED_EMAIL && textBox2->Text == FIXED_PASSWORD) {
				MessageBox::Show("Admin login successful!", "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

				// Uncomment and implement AdminDashboard when ready
				AdminDashboard^ adminForm = gcnew AdminDashboard();
				adminForm->Show();
				this->Hide();
			}
			else {
				MessageBox::Show("Incorrect email or password. Please try again.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

	private:
		System::Void email_tb_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		}

	private:
		System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
		}
	};
}