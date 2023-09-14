using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace CindyX_Assign2
{
    class Grocery
    {
        //accesser and muators
        public string ItemName { set; get; }
        public string ItemCode { set; get; }
        public double UnitPrice { set; get; }
        public int StartingQty { set; get; }
        public int QtyMinForRestock { set; get; }
        public int QtySold { set; get; }
        public int QtyRestocked { set; get; }
        public int QtyHand
        { 
            get{ return QtySold + QtyRestocked; }
        
        }
        public double TotalSales
        {
            get { return QtySold * UnitPrice; }
        }
        //constructors
        public Grocery(string itemName, string itemCode, double unitPrice,
                        int startingQty, int qtyMinForStk, int qtySold, int qtyRstk)
        {
            ItemName = itemName;
            ItemCode = itemCode;
            UnitPrice = unitPrice;
            StartingQty = startingQty;
            QtyMinForRestock = qtyMinForStk;
            QtySold = qtySold;
            QtyRestocked = qtyRstk;

            
        }
        public override string ToString()//to string method return string values
        {
            return ItemName + "\t"+ ItemCode + "\t" + UnitPrice.ToString() + "\t" + StartingQty.ToString() + "\t" +
                   QtyMinForRestock.ToString() + "\t" + QtySold.ToString() + "\t" + QtyRestocked.ToString() + "\t"
                   + QtyHand.ToString() + "\t" + TotalSales.ToString();
        }

    }
}
