using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace numberFile
{
    class Program
    {
        static void Main(string[] args)
        {
            FileStream fileStream;
            StreamReader streamReader;
            string line = "";
            int number = 0;
            int count = 0;
            double avg = 0;
            int largest = 0;
            int smallest = 0;
            System.IO.StreamReader file = new System.IO.StreamReader("test.txt");
            while ((line = file.ReadLine()) != null) 
            {
                number = Convert.ToInt32(line);
                if (number < smallest)
                    smallest = number;
                if (number > largest)
                    largest = number;
                avg += number;
                count++;
               
            }
            avg = avg / count;
            Console.WriteLine("Number of values : {10,20:N2}", count);
            
            Console.WriteLine("Average :          {10,20:N2}", avg);
            
            Console.WriteLine("Smallest Number : {10,20:N2}", smallest);
           
            Console.WriteLine("Largest Number :   {10,20:N2}", largest);
            file.Close();
            Console.ReadLine();


        }
    }
}
