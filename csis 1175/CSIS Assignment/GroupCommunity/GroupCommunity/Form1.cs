using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace GroupCommunity
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }

        private void radioButton3_CheckedChanged(object sender, EventArgs e)
        {

        }

        private void Form1_Load(object sender, EventArgs e)
        {

        }

        private void radioButton4_CheckedChanged(object sender, EventArgs e)
        {

        }

        private void radioButton2_CheckedChanged(object sender, EventArgs e)
        {

        }

        private void pictureBox3_Click(object sender, EventArgs e)
        {

        }

        private void button2_Click(object sender, EventArgs e)
        {
            if (radioButton1.Checked == true)
            {
                pictureBox1.Image = Image.FromFile("sking.JFIF");
                MessageBox.Show("Bring warm clothes!");

            }
            else if (radioButton2.Checked == true)
            {
                pictureBox1.Image = Image.FromFile("pp.JFIF");
                MessageBox.Show("Bring ping pang balls");

            }
            else if (radioButton3.Checked == true)
            {
                pictureBox1.Image = Image.FromFile("tennis.JFIF");
                MessageBox.Show("Bring bat!");

            }
            else if (radioButton4.Checked == true)
            {
                pictureBox1.Image = Image.FromFile("basketball.JFIF");
                MessageBox.Show("Bring basketball");

            }

        }
    }
