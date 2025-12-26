#pragma once

#include <string>

namespace todotest {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    // PlaceStack class input

    private ref class PlaceStack {
    private:
        array<String^>^ arr;
        int top;
        int capacity;

    public:
        PlaceStack(int c) {
            arr = gcnew array<String^>(c);
            capacity = c;
            top = -1;
        }

        void push(String^ place) {
            if (top == capacity - 1) {
                MessageBox::Show("History is full!");
                return;
            }
            arr[++top] = place;
        }

        String^ pop() {
            if (top == -1) {
                MessageBox::Show("No visited places in history!");
                return "";
            }
            return arr[top--];
        }

        array<String^>^ getPlaces() {
            array<String^>^ result = gcnew array<String^>(top + 1);
            for (int i = 0; i <= top; i++) {
                result[i] = arr[top - i];
            }
            return result;
        }

        bool isEmpty() {
            return top == -1;
        }
    };

    // PlaceQueue class
    private ref class PlaceQueue {
    private:
        array<String^>^ arr;
        int front, size;
        int capacity;
        PlaceStack^ history;

    public:
        PlaceQueue(int c) {
            arr = gcnew array<String^>(c);
            capacity = c;
            size = 0;
            front = 0;
            history = gcnew PlaceStack(c);
        }

        void addPlace(String^ place) {
            if (size == capacity) {
                MessageBox::Show("To-Do list is full!");
                return;
            }
            int rear = (front + size) % capacity;
            arr[rear] = place;
            size++;
        }

        String^ visitPlace() {
            if (size == 0) {
                MessageBox::Show("No places left to visit!");
                return "";
            }
            String^ visited = arr[front];
            history->push(visited);
            front = (front + 1) % capacity;
            size--;
            return visited;
        }

        array<String^>^ getToDoList() {
            array<String^>^ result = gcnew array<String^>(size);
            for (int i = 0; i < size; i++) {
                result[i] = arr[(front + i) % capacity];
            }
            return result;
        }

        array<String^>^ getHistory() {
            return history->getPlaces();
        }

        bool isEmpty() {
            return size == 0;
        }
    };

    // Main Form class
    public ref class todo : public System::Windows::Forms::Form {
    private:
        PlaceQueue^ places;
        TextBox^ inputBox;
        Button^ addButton;
        Button^ visitButton;
        ListBox^ todoListBox;
        ListBox^ historyListBox;

    public:
        todo(void) {
            places = gcnew PlaceQueue(5);
            inputBox = gcnew TextBox();
            addButton = gcnew Button();
            visitButton = gcnew Button();
            todoListBox = gcnew ListBox();
            historyListBox = gcnew ListBox();

            InitializeComponent();

            // Event handlers in constructor
            this->Load += gcnew System::EventHandler(this, &todo::todo_Load);
            this->addButton->Click += gcnew System::EventHandler(this, &todo::addButton_Click);
            this->visitButton->Click += gcnew System::EventHandler(this, &todo::visitButton_Click);
        }

    protected:
        ~todo() {
            if (components) {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->SuspendLayout();

            // inputBox
            this->inputBox->Location = System::Drawing::Point(12, 12);
            this->inputBox->Size = System::Drawing::Size(200, 20);
            this->inputBox->TabIndex = 0;

            // addButton
            this->addButton->Location = System::Drawing::Point(218, 12);
            this->addButton->Size = System::Drawing::Size(75, 23);
            this->addButton->Text = "Add Place";
            this->addButton->TabIndex = 1;

            // visitButton
            this->visitButton->Location = System::Drawing::Point(12, 40);
            this->visitButton->Size = System::Drawing::Size(75, 23);
            this->visitButton->Text = "Visit Place";
            this->visitButton->TabIndex = 2;

            // todoListBox
            this->todoListBox->Location = System::Drawing::Point(12, 70);
            this->todoListBox->Size = System::Drawing::Size(280, 95);
            this->todoListBox->TabIndex = 3;

            // historyListBox
            this->historyListBox->Location = System::Drawing::Point(12, 180);
            this->historyListBox->Size = System::Drawing::Size(280, 95);
            this->historyListBox->TabIndex = 4;

            // Form settings
            this->AutoScaleDimensions = System::Drawing::SizeF(8.0F, 16.0F);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(305, 290); // Fully qualified Size
            this->Controls->Add(this->inputBox);
            this->Controls->Add(this->addButton);
            this->Controls->Add(this->visitButton);
            this->Controls->Add(this->todoListBox);
            this->Controls->Add(this->historyListBox);
            this->Name = L"todo";
            this->Text = L"Travel Planner";
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

    private:
        System::Void todo_Load(System::Object^ sender, System::EventArgs^ e) {
            updateDisplay();
        }

        System::Void addButton_Click(System::Object^ sender, System::EventArgs^ e) {
            if (!String::IsNullOrEmpty(inputBox->Text)) {
                places->addPlace(inputBox->Text);
                inputBox->Clear();
                updateDisplay();
            }
        }

        System::Void visitButton_Click(System::Object^ sender, System::EventArgs^ e) {
            places->visitPlace();
            updateDisplay();
        }

        System::Void updateDisplay() {
            todoListBox->Items->Clear();
            array<String^>^ todoItems = places->getToDoList();
            if (todoItems->Length > 0) {
                todoListBox->Items->Add("Places To Visit:");
                for each (String ^ item in todoItems) {
                    todoListBox->Items->Add("  " + item);
                }
            }   
            else {
                todoListBox->Items->Add("No places left to visit!");
            }

            historyListBox->Items->Clear();
            array<String^>^ historyItems = places->getHistory();
            if (historyItems->Length > 0) {
                historyListBox->Items->Add("Visited Places (Last Visited First):");
                for each (String ^ item in historyItems) {
                    historyListBox->Items->Add("  " + item);
                }
            }
            else {
                historyListBox->Items->Add("No visited places yet!");
            }
        }
    };
}