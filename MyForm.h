#pragma once

namespace lb2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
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
	private: System::Windows::Forms::ListBox^ listBox1;
	protected:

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
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->SuspendLayout();
			// 
			// listBox1
			// 
			this->listBox1->BackColor = System::Drawing::Color::Beige;
			this->listBox1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->listBox1->ForeColor = System::Drawing::Color::DarkGoldenrod;
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 31;
			this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(7) {
				L"Лінія", L"Прямокутник", L"Зафарбований прямокутник",
					L"Еліпс", L"Зафарбований еліпс", L"Сектор", L"Зірка"
			});
			this->listBox1->Location = System::Drawing::Point(501, 105);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(366, 252);
			this->listBox1->TabIndex = 0;
			this->listBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox1_SelectedIndexChanged);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FloralWhite;
			this->ClientSize = System::Drawing::Size(951, 492);
			this->Controls->Add(this->listBox1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		Graphics^ graf = CreateGraphics();
		Pen^ pn = gcnew System::Drawing::Pen(Color::Blue, 5);
		Brush^ br = gcnew System::Drawing::SolidBrush(Color::DarkRed);
		graf->Clear(Color::FloralWhite);

		switch (listBox1->SelectedIndex)
		{
		case 0: graf->DrawLine(Pens::OrangeRed, 60, 50, 270, 120); break;
		case 1: graf->DrawRectangle(Pens::MediumBlue, 60, 60, 170, 100); break;
		case 2: graf->FillRectangle(Brushes::DeepPink, 60, 60, 170, 100); break;
		case 3: graf->DrawEllipse(Pens::LightSeaGreen, 40, 40, 200, 140); break;
		case 4: graf->FillEllipse(Brushes::LawnGreen, 40, 40, 200, 140); break;
		case 5: graf->FillPie(Brushes::Violet, 40, 40, 200, 200, 180, 90); break;
		case 6: {
			cli::array<Point>^ starPoints = gcnew cli::array<Point>{
				Point(150, 30),   // верхній промінь
					Point(170, 90),
					Point(230, 90),
					Point(180, 130),
					Point(200, 190),
					Point(150, 150),
					Point(100, 190),
					Point(120, 130),
					Point(70, 90),
					Point(130, 90)
			};
			graf->FillPolygon(Brushes::Yellow, starPoints);
			graf->DrawPolygon(Pens::Yellow, starPoints);
		}
			  break;
		}
	}
	};
}
