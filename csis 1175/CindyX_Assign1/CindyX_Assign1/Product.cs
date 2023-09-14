using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace CindyX_Assign1
{
    class Product
    {
        //accesser to read only property
        public string ProductName 
        {    
            get;
        }

        //accesser to read only property
        public double PricePerUnit
        {   
            get;
        }

        //accesser, mutator to read and write property
        public int Quantity
        {
            get;
            set;
        }

        //accesser to read only property
        public double ProductTotalBeforeTax
        {
            get { return PricePerUnit * Quantity; }
        }

        //accesser to read only property
        public double ProductTax
        {
            get { return ProductTotalBeforeTax * 0.08; }
        }

        //accesser to read only property
        public double ProductTotalAfterTax
        {
            get { return ProductTotalBeforeTax + ProductTax; }
        }

        //default constructor setting default data
        public Product()
        {
            ProductName = "0000";
            PricePerUnit = 0.00;
        }

        //parameterlized constructors
        public Product(string pName, double pPerPrice)
        {
            ProductName = pName;
            PricePerUnit = pPerPrice;
        }

        public Product(string pName, double pPerPrice, int pQuantity)
        {
            ProductName = pName;
            PricePerUnit = pPerPrice;
            Quantity = pQuantity;
        }

        //display strings and formatting the output
        public override string ToString()
        {
            string pString = string.Format("\n*{0, 30}: {1, -30}*", "Product name is ", ProductName) +
                             string.Format("\n*{0, 30}: {1, -30}*", "Price per unit is ", PricePerUnit.ToString("C")) +
                             string.Format("\n*{0, 30}: {1, -30}*", "Quanity is ",  Quantity) +
                             string.Format("\n*{0, 30}: {1, -30}*", "Product total before tax ",  ProductTotalBeforeTax.ToString("C")) +
                             string.Format("\n*{0, 30}: {1, -30}*", "Product Tax ", ProductTax.ToString("C")) +
                             string.Format("\n*{0, 30}: {1, -30}*", "Product total after tax ", ProductTotalAfterTax.ToString("C"));
            return pString;
        }
     }
}
