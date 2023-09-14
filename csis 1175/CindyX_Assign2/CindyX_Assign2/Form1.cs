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

namespace CindyX_Assign2
{
    public partial class Form1 : Form
    {
        List<Grocery> GroceryItems = new List<Grocery>();
        public Form1()
        {
            InitializeComponent();
        }
        private void LoadAllUserToListBox()
        { 
            
        }

        //when the button clicked, reading from the file to listbox
        private void LoadGroceryBtn_Click(object sender, EventArgs e)
        {
            //having try catch in case expection happens
            try
            {
                //create headerline for grocery list in grocerylistbox
                string headerStr = "itemName\titemCode\t unitPrice\t" +
                            "startingQty\tqtyMinForStk\tqtySold\tqtyRstk\tqtyHand\tsales";
                GroceryListBox.Items.Add(headerStr);
                //create a new grocery list
                GroceryItems = new List<Grocery>();
                using (StreamReader myStreamReader = new StreamReader("localgrocery.csv")) {
                    string eachLine;
                    //if the read all the line from the file until the end of the last line end of file
                    if (!myStreamReader.EndOfStream) {
                        eachLine = myStreamReader.ReadLine();
                       
                    }
                    while (!myStreamReader.EndOfStream)
                    {
                        //try parse some the variable to be string value then add to listbox according to the corsponding index

                        eachLine = myStreamReader.ReadLine();
                        string[] eachLineFields = eachLine.Split(',');

                        string itemName = eachLineFields[0];
                        string itemCode = eachLineFields[1];
                       
                        string startingQtyStr = eachLineFields[2];
                        int.TryParse(startingQtyStr, out int startingQty);
                        string unitPriceStr = eachLineFields[3];
                        double.TryParse(unitPriceStr, out double unitPrice);
                        string qtyMinForStkStr = eachLineFields[4];
                        int.TryParse(qtyMinForStkStr, out int qtyMinForStk);
                        string qtySoldStr = eachLineFields[5];
                        int.TryParse(qtySoldStr, out int qtySold);
                        string qtyRstkStr = eachLineFields[6];
                        int.TryParse(qtyRstkStr, out int qtyRstk);
                        Grocery user = new Grocery(itemName, itemCode, unitPrice,
                        startingQty, qtyMinForStk, qtySold, qtyRstk);
                       
                        GroceryListBox.Items.Add(user);
                      
                    }
                }
            }
            catch (Exception ex) {
                MessageBox.Show(ex.Message);//error msg
            }
        }

        private void UpdateSoldForSlctItemBtn_Click(object sender, EventArgs e)
        {
            //when update button is clicked, check is listbox is empty or user clicked the headerline
            int listIndex = GroceryListBox.SelectedIndex - 1;// -1 not including the headerline
            if (listIndex < 0 || GroceryListBox.Text == "")
            {
                MessageBox.Show("Please selected a grocery item to increment sold qty");
            }
            
           
            else if(!int.TryParse(QtySoldTextBox.Text, out int QtySold) || QtySold <= 0)
             //to see if tryparse fails or the user input for qtysold is less than 0   
                
            {
                //showing the status msg
                StatusLabel.Text = "quantity sold should be an integer and more than 0 and less than " +
                        "quantity on hand";
                
            }
            else  
            {
                //update qtysold by the correrspnding index
                int.TryParse(QtySoldTextBox.Text, out QtySold);

                //int listBoxIndex = GroceryListBox.SelectedIndex; 
                GroceryItems[listIndex].QtySold = QtySold;//listboxindex -1 not including the headerline
                GroceryListBox.Items[GroceryListBox.SelectedIndex] = GroceryItems[listIndex];
                StatusLabel.Text = "Sold Qty has been increased for the item with item code " 
                    + GroceryItems[listIndex].ItemCode;       
            }  
        }

        private void GroceryListBox_SelectedIndexChanged(object sender, EventArgs e)
        {

        }

        private void QtySoldTextBox_TextChanged(object sender, EventArgs e)
        {

        }

        //similier with updateqtysold button
        private void UpdateRestockedQtyForSelectedItemBtn_Click(object sender, EventArgs e)
        {
            int listIndex = GroceryListBox.SelectedIndex - 1;
            if (listIndex < 0 || GroceryListBox.Text == "")
            {
                MessageBox.Show("Please selected a grocery item to increment restock qty restocked");
            }


            else if (!int.TryParse(QtyRestockedTextBox.Text, out int QtyRestocked) || QtyRestocked <= 0)
            

            {
                StatusLabel.Text = "quantity restocked should be an integer and more than 0";
                       

            }
            else
            {
               
                GroceryItems[listIndex].QtyRestocked = QtyRestocked;
                GroceryListBox.Items[GroceryListBox.SelectedIndex] = GroceryItems[listIndex];
                StatusLabel.Text = " Incremented Restocked Qty for item with item code" + GroceryItems[listIndex].ItemCode;
            }

        }
        //delete selected items by remove the index of the obj by remove and remove from the list box too
        //a check if user selects correct index, not header or empty ones
        private void DeleteSelectedItemBtn_Click(object sender, EventArgs e)
        {
            int listIndex = GroceryListBox.SelectedIndex - 1;
            if (listIndex < 0 || GroceryListBox.Text == "")
            {
                MessageBox.Show("Please selected a grocery to delete");
            }
            else {
                StatusLabel.Text = "removed item with code" + GroceryItems[GroceryListBox.SelectedIndex - 1].ItemCode;
                GroceryItems.RemoveAt(GroceryListBox.SelectedIndex - 1);
                GroceryListBox.Items.RemoveAt(GroceryListBox.SelectedIndex);
            }

        }

        //write to file by having try catch in case exception happens
        private void SaveGroceryDataBtn_Click(object sender, EventArgs e)
        {
            try
            {
                using (StreamWriter myOutputStream = new StreamWriter("updatedgrocery.csv"))
                {
                    //when the groceryItem obj's count is not empty,create a header file for the write file
                    //then using a foreach loop adding user from groceryItems to the file
                    // then clear the obj and listbox
                    if (GroceryItems.Count > 0)
                    {
                        string headerLine = "itemName, titemCode, unitPrice, startingQty, qtyMinForStk, qtySold, qtyRstk";
                        myOutputStream.WriteLine(headerLine);
                        foreach (Grocery user in GroceryItems)
                        {
                            myOutputStream.WriteLine(user.ItemName + "," + user.ItemCode
                                + "," + user.UnitPrice + "," + user.StartingQty + "," +
                                user.QtyMinForRestock + "," + user.QtySold + "," + user.QtyRestocked);
                        }
                        StatusLabel.Text = "written " + GroceryItems.Count + "items to the file";
                        GroceryItems.Clear();
                        GroceryListBox.Items.Clear();
                    }
                    else
                    {
                        MessageBox.Show("no items to write");
                    }
                }
            }
            catch (Exception ex)
            {
                MessageBox.Show(ex.Message);
            }

        }

        private void SaveSalesReportBtn_Click(object sender, EventArgs e)
        {
            try
            {
                using (StreamWriter myOutputStream2 = new StreamWriter("grocerysales.csv"))
                {

                    if (GroceryItems.Count > 0)
                    {
                        //having a for loop to check which item has updated qtysold then write them to a file 
                        for (int i = 0; i < GroceryItems.Count; i++)
                        {
                            if (GroceryItems[i].QtySold > 0)
                            {
                                string headerLine = "itemName, titemCode, unitPrice, qtySold, sales";
                                myOutputStream2.WriteLine(headerLine);
                                foreach (Grocery user in GroceryItems)
                                {
                                    myOutputStream2.WriteLine(user.ItemName + "," + user.ItemCode
                                        + "," + user.UnitPrice + "," + user.QtySold + "," + user.TotalSales);
                                }
                                StatusLabel.Text = "written " + GroceryItems.Count + "items to the file";
                                GroceryItems.Clear();
                                GroceryListBox.Items.Clear();
                            }
                            else {
                                MessageBox.Show("no items to write");
                            }
                        }

                    }
                    else
                    {
                        MessageBox.Show("no items to write");
                    }
                }
            }
            catch (Exception ex)
            {
                MessageBox.Show(ex.Message);
            }

        }

        private void SaveRestockNeedsReportBtn_Click(object sender, EventArgs e)
        {
            try
            {
                using (StreamWriter myOutputStream3 = new StreamWriter("groceryrestocks.csv"))
                {
                    if (GroceryItems.Count > 0)
                    {
                        //having a for loop checking all the items in the list
                        string headerLine = "itemName, titemCode, QtyMinForRestock, QtyHand";
                        myOutputStream3.WriteLine(headerLine);
                        int numRecords = 0;
                        for (int i = 0; i < GroceryItems.Count; i++)
                        {
                            //if in index i the qtyhand is less then index i qtyminforrestock, then process the write to file
                            if (GroceryItems[i].QtyHand < GroceryItems[i].QtyMinForRestock)
                            {
                                
                                //foreach (Grocery user in GroceryItems)//RemoveForm 261- 265
                                //{
                                    myOutputStream3.WriteLine(GroceryItems[i].ItemName + "," + GroceryItems[i].ItemCode
                                        + "," + GroceryItems[i].QtyMinForRestock + "," + GroceryItems[i].QtyHand);
                                //}
                                numRecords++;
                            }
                            
                        }
                        StatusLabel.Text = "written " + numRecords + "restocks items to the file";
                        //GroceryItems.Clear();
                        //GroceryListBox.Items.Clear();

                    }
                    else {
                        MessageBox.Show("no items to write");
                    }
                }
            }
            catch (Exception ex)
            {
                MessageBox.Show(ex.Message);
            }
        }
    }
}
