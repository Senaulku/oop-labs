using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace WindowsFormsApp1
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }

        private void textBox1_TextChanged(object sender, EventArgs e)
        {

        }
        int click = 0;
        private void button3_Click(object sender, EventArgs e)
        {
            
            click++;
            
            switch (click)
            {
                case 1: label1.ForeColor = Color.Blue; break;
                case 2: label1.ForeColor = Color.Black; break;
                case 3: label1.ForeColor= Color.Pink; break;
                case 4: label1.ForeColor=Color.Orange;
                    click = 0;
                    break;
            }
        }

        private void button1_Click(object sender, EventArgs e)
        {
            label1.Text= textBox1.Text;
        }
        
        private void button2_Click(object sender, EventArgs e)
        {
            label1.Text = textBox2.Text + " " + textBox1.Text;
            string temp = textBox1.Text;
            textBox1.Text = textBox2.Text;
            textBox2.Text = temp;
        }

        private void button4_Click(object sender, EventArgs e)
        {
            label1.Font = new Font(label1.Font.FontFamily, 15);
        }

        private void Form1_Load(object sender, EventArgs e)
        {

        }

        private void label1_Click(object sender, EventArgs e)
        {

        }
    }
}
