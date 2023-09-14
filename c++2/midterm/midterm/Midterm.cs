using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace midterm
{
    class Midterm
    {
        public int Year { get; }
        public string Address { get; }
        public double MonthlyExpense { get; set; }

        //default constructor and parameterlized constructors
        public Midterm(int year, string address,
                       double price, double income, double expense)
        {
            Year = year;
            Address = address;
            PurchasePrice = price;
            IncomeFromRent = income;
            MonthlyExpense = expense;
        }
        public override string ToString()
        {
            string outputStr = "Year: " + Year + "\n" +
                                "MonthlyExpense: " + MonthlyExpense.ToString("C") + "\n" +
                                "Monthly Earnings: " + MonthlyEarnings.ToString("C");               
            return outputStr;
        }

    }
}
