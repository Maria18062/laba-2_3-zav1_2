#pragma once

namespace Project13 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::ComponentModel::BackgroundWorker^ backgroundWorker1;
	private: System::Windows::Forms::ListBox^ listBox1;

	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip1;
	private: System::ComponentModel::IContainer^ components;

	protected:

	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->backgroundWorker1 = (gcnew System::ComponentModel::BackgroundWorker());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->contextMenuStrip1 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->SuspendLayout();
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(8) {
				L"Лінія", L"Прямокутник", L"Зафарбований прямокутник ",
					L"Еліпс", L"Зафарбований еліпс", L"Сектор", L"Зафарбований сектор", L"Зірка"
			});
			this->listBox1->Location = System::Drawing::Point(363, 311);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(459, 292);
			this->listBox1->TabIndex = 0;
			this->listBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox1_SelectedIndexChanged);
			// 
			// contextMenuStrip1
			// 
			this->contextMenuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->contextMenuStrip1->Name = L"contextMenuStrip1";
			this->contextMenuStrip1->Size = System::Drawing::Size(61, 4);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(874, 636);
			this->Controls->Add(this->listBox1);
			this->Name = L"MyForm";
			this->Text = L"Лабораторна робота №2-3 (4 КУРС)";
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		Graphics^ graf = CreateGraphics();
		Pen^ pn = gcnew System::Drawing::Pen(Color::Blue, 3);
		Brush^ br = gcnew System::Drawing::SolidBrush(Color::DarkRed);
		graf->Clear(Color::White);
		switch (listBox1->SelectedIndex)
		{
		case 0: graf->DrawLine(pn, 10, 10, 300, 300); break;
		case 1: graf->DrawRectangle(pn, 10, 10, 250, 150); break;
		case 2: graf->FillRectangle(Brushes::Red, 10, 10, 250, 150); break;
		case 3: graf->DrawEllipse(pn, 50, 50, 150, 100); break;
		case 4: graf->FillEllipse(Brushes::Orange, 50, 50, 150, 100); break;
		case 5: graf->DrawPie(pn, 50, 50, 200, 200, 90, -90); break;
		case 6: graf->FillPie(Brushes::Blue, 50, 50, 200, 200, 90, -90); break;
		case 7:
		{
			array<Point>^ starPoints = {
				Point(150, 50),
				Point(180, 120),
				Point(260, 120),
				Point(200, 170),
				Point(220, 250),
				Point(150, 200),
				Point(80, 250),
				Point(100, 170),
				Point(40, 120),
				Point(120, 120)
			};

			graf->FillPolygon(Brushes::Yellow, starPoints); break; //Зафарбована зірка
			graf->DrawPolygon(pn, starPoints); break; //Контур зірки
		}
		};
	}
  };
}