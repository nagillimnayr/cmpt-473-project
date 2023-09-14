using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;
using System.IO;

namespace WaterDepth
{
    public partial class Form1 : Form
    {
        private object ShoalArea anArea;
        private StreamWriter fill;

        public Form1()
        {
            InitializeComponent();
        }

        private void label1_Click(object sender, EventArgs e)
        {

        }

        private void button1_Click(object sender, EventArgs e)
        {
            double[] lowTides = new double[4];
            double[] hiTides = new double[4];
            anArea.Location = txtBxLocation.Text;

            try
            {
                lowTides[0] = double.Parse(txtBxLow1.Text);
                lowTides[1] = double.Parse(txtBxLow2.Text);
                lowTides[2] = double.Parse(txtBxLow3.Text);
                lowTides[3] = double.Parse(txtBxLow4.Text);
                hiTides[0] = double.Parse(txtBxHi1.Text);
                hiTides[1] = double.Parse(txtBxHi2.Text);
                hiTides[2] = double.Parse(txtBxHi3.Text);
                hiTides[3] = double.Parse(txtBxHi4.Text);

                anArea.State = txtBxState.Text;
                anArea.MileMarker = double.Parse(txtBxMile.Text);

                anArea.LoTideDepth = lowTides;
                anArea.HiTideDepth = hiTides;

                StoreDataInFile(anArea);
                MessageBox.Show(anArea.ToString(), "ICW Problem Area");
                ClearForm();
            }
            catch (TestOfStateException ex)
            {
                Trace.WriteLine("\nException: " + ex.Message);
                lblError.Text += "\nException: " + ex.Message;
            }
            catch (System.FormatException ex)
            {
                Trace.WriteLine("Method's actual argument does not match formal parameter." +
                               "\nException: " + ex.Message);
                lblError.Text += "\nException: " + ex.Message;

            }
            catch (System.ArithmeticException ex)
            {
                Debug.WriteLine("Errors in an arithmetic, casting, or conversion." +
                                "\nException: " + ex.Message);
                lblError.Text += "\nException: " + ex.Message;

            }
            catch (System.ArrayTypeMismatchException ex)
            {
                Trace.WriteLine("Trying to store an element of wrong type in an array." +
                                "\nException: " + ex.Message);
                lblError.Text += "\nException: " + ex.Message;

            }
            catch (System.IndexOutOfRangeException ex)
            {
                Trace.WriteLine("Trying to access element of an array with index outside" +
                                 " bounds of the array." +
                                "\nException: " + ex.Message);
                lblError.Text += "\nException: " + ex.Message;

            }
            catch (System.Exception ex)
            {
                lblError.Text += "\nException: " + ex.Message;
                Trace.WriteLine("Exception: " + ex.Message);
            }
        }

        private void FrmWaterDepth_Load(object sender, EventArgs e)
        {
            anArea = new ShoalArea();

            try
            {
                fil = new StreamWriter("WaterData.txt");
               
            }
            catch (DirectoryNotFoundException exc)
            {
                lblError.Text = "Invalid directory"
                        + exc.Message;
            }
            catch (System.IO.IOException exc)
            {
                lblError.Text = exc.Message;
            }
        }

        private void StoreDataInFile(ShoalArea anArea)
        {
            try
            {
                fil.WriteLine(anArea.ShoalAreaRecord);
            }
            catch (DirectoryNotFoundException exc)
            {
                lblError.Text = "Invalid directory"
                        + exc.Message;
            }
            catch (InvalidDataException exc)
            {
                lblError.Text = "Invalid format in data stream"
                        + exc.Message;
            }
            catch (System.IO.IOException exc)
            {
                lblError.Text = exc.Message;
            }
        }

        private void FrmWaterDepth_FormClosing(object sender, FormClosingEventArgs e)
        {
            try
            {
                fil.Close();
            }
            catch (IOException exc)
            {
                lblError.Text = exc.Message;
            }
        }

        public void ClearForm()
        {
            txtBxLocation.Text = string.Empty;
            txtBxState.Text = string.Empty;
            txtBxMile.Text = string.Empty;
            txtBxLow1.Text = string.Empty;
            txtBxLow2.Text = string.Empty;
            txtBxLow3.Text = string.Empty;
            txtBxLow4.Text = string.Empty;
            txtBxHi1.Text = string.Empty;
            txtBxHi2.Text = string.Empty;
            txtBxHi3.Text = string.Empty;
            txtBxHi4.Text = string.Empty;
            txtError.Text = string.Empty;
            txtBxLocation.Focus();
        }
    }
}
  
