#pragma once

namespace PR7_1_cpp {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
        }

    protected:
        ~MyForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;

        // Елементи форми
        Label^ labelLogin;
        TextBox^ textBoxLogin;
        Label^ labelPassword;
        TextBox^ textBoxPassword;
        CheckBox^ checkBoxShow;
        Button^ buttonGenerate;
        Button^ buttonLogin;
        Button^ buttonClear;
        Label^ labelResult;
        Label^ labelInfo;

        void InitializeComponent(void)
        {
            this->labelLogin = (gcnew System::Windows::Forms::Label());
            this->textBoxLogin = (gcnew System::Windows::Forms::TextBox());
            this->labelPassword = (gcnew System::Windows::Forms::Label());
            this->textBoxPassword = (gcnew System::Windows::Forms::TextBox());
            this->checkBoxShow = (gcnew System::Windows::Forms::CheckBox());
            this->buttonGenerate = (gcnew System::Windows::Forms::Button());
            this->buttonLogin = (gcnew System::Windows::Forms::Button());
            this->buttonClear = (gcnew System::Windows::Forms::Button());
            this->labelResult = (gcnew System::Windows::Forms::Label());
            this->labelInfo = (gcnew System::Windows::Forms::Label());
            this->SuspendLayout();

            // 
            // labelLogin
            // 
            this->labelLogin->AutoSize = true;
            this->labelLogin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8));
            this->labelLogin->Location = System::Drawing::Point(30, 30);
            this->labelLogin->Name = L"labelLogin";
            this->labelLogin->Size = System::Drawing::Size(49, 17);
            this->labelLogin->TabIndex = 0;
            this->labelLogin->Text = L"Логін:";

            // 
            // textBoxLogin
            // 
            this->textBoxLogin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8));
            this->textBoxLogin->Location = System::Drawing::Point(100, 27);
            this->textBoxLogin->Name = L"textBoxLogin";
            this->textBoxLogin->Size = System::Drawing::Size(250, 23);
            this->textBoxLogin->TabIndex = 1;

            // 
            // labelPassword
            // 
            this->labelPassword->AutoSize = true;
            this->labelPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8));
            this->labelPassword->Location = System::Drawing::Point(30, 70);
            this->labelPassword->Name = L"labelPassword";
            this->labelPassword->Size = System::Drawing::Size(62, 17);
            this->labelPassword->TabIndex = 2;
            this->labelPassword->Text = L"Пароль:";

            // 
            // textBoxPassword
            // 
            this->textBoxPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8));
            this->textBoxPassword->Location = System::Drawing::Point(100, 67);
            this->textBoxPassword->Name = L"textBoxPassword";
            this->textBoxPassword->Size = System::Drawing::Size(250, 23);
            this->textBoxPassword->TabIndex = 3;
            this->textBoxPassword->UseSystemPasswordChar = true;

            // 
            // checkBoxShow
            // 
            this->checkBoxShow->AutoSize = true;
            this->checkBoxShow->Location = System::Drawing::Point(100, 100);
            this->checkBoxShow->Name = L"checkBoxShow";
            this->checkBoxShow->Size = System::Drawing::Size(124, 17);
            this->checkBoxShow->TabIndex = 4;
            this->checkBoxShow->Text = L"Показати пароль";
            this->checkBoxShow->UseVisualStyleBackColor = true;
            this->checkBoxShow->CheckedChanged += gcnew System::EventHandler(this, &MyForm::checkBoxShow_CheckedChanged);

            // 
            // buttonGenerate
            // 
            this->buttonGenerate->BackColor = System::Drawing::Color::LightBlue;
            this->buttonGenerate->Location = System::Drawing::Point(100, 130);
            this->buttonGenerate->Name = L"buttonGenerate";
            this->buttonGenerate->Size = System::Drawing::Size(150, 30);
            this->buttonGenerate->TabIndex = 5;
            this->buttonGenerate->Text = L"Згенерувати пароль";
            this->buttonGenerate->UseVisualStyleBackColor = false;
            this->buttonGenerate->Click += gcnew System::EventHandler(this, &MyForm::buttonGenerate_Click);

            // 
            // buttonLogin
            // 
            this->buttonLogin->BackColor = System::Drawing::Color::LightGreen;
            this->buttonLogin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8));
            this->buttonLogin->Location = System::Drawing::Point(100, 175);
            this->buttonLogin->Name = L"buttonLogin";
            this->buttonLogin->Size = System::Drawing::Size(120, 35);
            this->buttonLogin->TabIndex = 6;
            this->buttonLogin->Text = L"Увійти";
            this->buttonLogin->UseVisualStyleBackColor = false;
            this->buttonLogin->Click += gcnew System::EventHandler(this, &MyForm::buttonLogin_Click);

            // 
            // buttonClear
            // 
            this->buttonClear->BackColor = System::Drawing::Color::LightCoral;
            this->buttonClear->Location = System::Drawing::Point(230, 175);
            this->buttonClear->Name = L"buttonClear";
            this->buttonClear->Size = System::Drawing::Size(120, 35);
            this->buttonClear->TabIndex = 7;
            this->buttonClear->Text = L"Очистити";
            this->buttonClear->UseVisualStyleBackColor = false;
            this->buttonClear->Click += gcnew System::EventHandler(this, &MyForm::buttonClear_Click);

            // 
            // labelResult
            // 
            this->labelResult->BackColor = System::Drawing::Color::LightYellow;
            this->labelResult->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->labelResult->Location = System::Drawing::Point(30, 225);
            this->labelResult->Name = L"labelResult";
            this->labelResult->Size = System::Drawing::Size(320, 60);
            this->labelResult->TabIndex = 8;
            this->labelResult->Text = L"Введіть логін та пароль";
            this->labelResult->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;

            // 
            // labelInfo
            // 
            this->labelInfo->AutoSize = true;
            this->labelInfo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 7, System::Drawing::FontStyle::Italic));
            this->labelInfo->ForeColor = System::Drawing::Color::Gray;
            this->labelInfo->Location = System::Drawing::Point(30, 295);
            this->labelInfo->Name = L"labelInfo";
            this->labelInfo->Size = System::Drawing::Size(414, 26);
            this->labelInfo->TabIndex = 9;
            this->labelInfo->Text = L"Вимоги до логіна: 8+ символів, цифра, велика літера, спецсимвол\nВимоги до пароля: 8+ символів, цифра, велика/мала літера, спецсимвол";

            // 
            // MyForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(484, 336);
            this->Controls->Add(this->labelInfo);
            this->Controls->Add(this->labelResult);
            this->Controls->Add(this->buttonClear);
            this->Controls->Add(this->buttonLogin);
            this->Controls->Add(this->buttonGenerate);
            this->Controls->Add(this->checkBoxShow);
            this->Controls->Add(this->textBoxPassword);
            this->Controls->Add(this->labelPassword);
            this->Controls->Add(this->textBoxLogin);
            this->Controls->Add(this->labelLogin);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
            this->MaximizeBox = false;
            this->Name = L"MyForm";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"Авторизація користувача";
            this->ResumeLayout(false);
            this->PerformLayout();
        }

        // Перевірка логіна
        String^ CheckLogin(String^ login)
        {
            if (login->Length < 8) return "Логін має бути не менше 8 символів!";

            bool hasDigit = false, hasUpper = false, hasSpecial = false;

            for (int i = 0; i < login->Length; i++)
            {
                wchar_t c = login[i];

                // Перевірка на допустимі символи
                bool isLetter = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
                bool isDigit = (c >= '0' && c <= '9');
                bool isSpecial = (c == '!' || c == '@' || c == '#' || c == '$' || c == '%' ||
                    c == '^' || c == '&' || c == '*' || c == '_' || c == '-');

                if (!isLetter && !isDigit && !isSpecial)
                {
                    return "Логін може містити тільки латиницю, цифри та спецсимволи!";
                }

                if (isDigit) hasDigit = true;
                if (c >= 'A' && c <= 'Z') hasUpper = true;
                if (isSpecial) hasSpecial = true;
            }

            if (!hasDigit) return "Логін має містити хоча б одну цифру!";
            if (!hasUpper) return "Логін має містити хоча б одну велику літеру!";
            if (!hasSpecial) return "Логін має містити хоча б один спецсимвол (!@#$%^&*_-)!";

            return "";
        }

        // Перевірка пароля (вимоги Microsoft)
        String^ CheckPassword(String^ password)
        {
            if (password->Length < 8) return "Пароль має бути не менше 8 символів!";

            bool hasDigit = false, hasUpper = false, hasLower = false, hasSpecial = false;

            for (int i = 0; i < password->Length; i++)
            {
                wchar_t c = password[i];

                if (c >= '0' && c <= '9') hasDigit = true;
                if (c >= 'A' && c <= 'Z') hasUpper = true;
                if (c >= 'a' && c <= 'z') hasLower = true;
                if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9')))
                    hasSpecial = true;
            }

            if (!hasDigit) return "Пароль має містити хоча б одну цифру!";
            if (!hasUpper) return "Пароль має містити хоча б одну велику літеру!";
            if (!hasLower) return "Пароль має містити хоча б одну малу літеру!";
            if (!hasSpecial) return "Пароль має містити хоча б один спецсимвол!";

            return "";
        }

        // Генерація пароля
        String^ GeneratePassword()
        {
            String^ upper = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
            String^ lower = "abcdefghijklmnopqrstuvwxyz";
            String^ digits = "0123456789";
            String^ special = "!@#$%^&*";
            String^ all = upper + lower + digits + special;

            Random^ rand = gcnew Random();
            array<wchar_t>^ pwd = gcnew array<wchar_t>(12);

            pwd[0] = upper[rand->Next(upper->Length)];
            pwd[1] = lower[rand->Next(lower->Length)];
            pwd[2] = digits[rand->Next(digits->Length)];
            pwd[3] = special[rand->Next(special->Length)];

            for (int i = 4; i < 12; i++)
                pwd[i] = all[rand->Next(all->Length)];

            // Перемішування
            for (int i = 0; i < 12; i++)
            {
                int j = rand->Next(12);
                wchar_t temp = pwd[i];
                pwd[i] = pwd[j];
                pwd[j] = temp;
            }

            return gcnew String(pwd);
        }

        // Події
        void checkBoxShow_CheckedChanged(Object^ sender, EventArgs^ e)
        {
            textBoxPassword->UseSystemPasswordChar = !checkBoxShow->Checked;
        }

        void buttonGenerate_Click(Object^ sender, EventArgs^ e)
        {
            textBoxPassword->Text = GeneratePassword();
            labelResult->Text = "Згенеровано новий пароль!";
            labelResult->BackColor = Color::LightGreen;
        }

        void buttonClear_Click(Object^ sender, EventArgs^ e)
        {
            textBoxLogin->Clear();
            textBoxPassword->Clear();
            labelResult->Text = "Введіть логін та пароль";
            labelResult->BackColor = Color::LightYellow;
            checkBoxShow->Checked = false;
            textBoxLogin->Focus();
        }

        void buttonLogin_Click(Object^ sender, EventArgs^ e)
        {
            String^ login = textBoxLogin->Text;
            String^ password = textBoxPassword->Text;

            String^ loginError = CheckLogin(login);
            if (loginError != "")
            {
                MessageBox::Show(loginError, "Помилка логіна",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                labelResult->Text = "Помилка: " + loginError;
                labelResult->BackColor = Color::LightCoral;
                return;
            }

            String^ passError = CheckPassword(password);
            if (passError != "")
            {
                MessageBox::Show(passError, "Помилка пароля",
                    MessageBoxButtons::OK, MessageBoxIcon::Warning);
                labelResult->Text = "Помилка: " + passError;
                labelResult->BackColor = Color::LightCoral;
                return;
            }

            labelResult->Text = String::Format("Вітаємо, {0}! Авторизацію успішно пройдено!", login);
            labelResult->BackColor = Color::LightGreen;

            MessageBox::Show(String::Format("Вітаємо, {0}!\n\nАвторизація успішна!", login),
                "Успіх", MessageBoxButtons::OK, MessageBoxIcon::Information);
        }
    };
}