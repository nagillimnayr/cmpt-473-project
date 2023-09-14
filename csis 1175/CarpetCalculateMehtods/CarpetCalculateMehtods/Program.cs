using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using static System.Console;

namespace CarpetCalculateMehtods
{
    class Program
    {
        const int SQFT_PER_SQYD = 9;//declear inside the class for const 
        static void Main(string[] args)
        {
            double lengthInFt = GetDimension("length");
            double widthInFt = GetDimension("width");
            WriteLine("length in feet: " + lengthInFt.ToString("F2"));//convert to string with 2 float decimals
            WriteLine("width in feet: " + widthInFt.ToString("F2"));

            WriteLine("Length = {0:F2}, Width = {1:F2}", lengthInFt, widthInFt);//formating output with place holder
            double areaInSqYds = GetSqYds(lengthInFt, widthInFt);
            WriteLine("are in sq yd is {0:F2} ", areaInSqYds);

            GetCarpetPrices("berber", "Pile", out double BerberPrice, out double PilePrice);
            WriteLine("Berber Price = {0:C}, pile Price = {1:C}", BerberPrice, PilePrice);

            double berberCost = GetCarpetCost(BerberPrice, areaInSqYds);
            double pileCost = GetCarpetCost(PilePrice, areaInSqYds);
            DisplayBanner(lengthInFt, widthInFt, BerberPrice, PilePrice, berberCost, pileCost);

            //need to define a method to take as input lengthFt, widthFt
            //berberPrice, pilePrice, berberCost, pileCost
            ReadKey();
        }//end of main method
        static void DisplayBanner(double lengthFt, double widthFt,
            double berberPrice, double pilePrice,
            double berberCost, double pileCost)
        {
            WriteLine(new string('*', 50));
            WriteLine("*{0, 16}:{1, -8:F2}{2, -23}*", "length ", lengthFt, "Feet");
            WriteLine("*{0, 16}:{1, -8:F2}{2, -23}*", "width ", widthFt, "Feet");
            WriteLine("*{0, 16}:{1, -31:C}*", "Berber Price ", berberPrice);
            WriteLine("*{0, 16}:{1, -31:C}*", "Pile Price ", pilePrice);
            WriteLine("*{0, 16}:{1, -31:C}*", "Berber Cost ", berberCost);
            WriteLine("*{0, 16}:{1, -31:C}*", "Pile Cost ", pileCost);
            WriteLine(new string('*', 50));
        }


        static double GetCarpetCost(double price, double areaInSqYds) {
            return price * areaInSqYds;
        }
        static void GetCarpetPrices(string carpetTpye1, string carpetType2, 
            out double price1, out double price2) {
            WriteLine("enter the price for " + carpetTpye1 + ": ");
            price1 = double.Parse(ReadLine());
            WriteLine("enter the price for {0}: ", carpetType2);
            price2 = double.Parse(ReadLine());
        }
        static double GetSqYds(double lengthFt, double widthFt)
        {
            return (lengthFt * widthFt) / SQFT_PER_SQYD;
        }
        static double GetDimension(string carpetSide) {
            Write("Enter the " + carpetSide + " in feet: ");
            int feet = int.Parse(ReadLine());
            Write("enter the " + carpetSide + " in inches: ");
            int inches = int.Parse(ReadLine());
            double totalDimension = feet + inches/12.0;//cast (double)inches
            return totalDimension;
        }
    }//end of class
}//end of namespace
