using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using static System.Console;

namespace Ticketing
{
    class Program
    {
        static void Main(string[] args)
        {
            char userInput = 'Y';
            while (userInput  != char.TryParse(ReadLine()) { 
            
            }
            
            WriteLine("");
        }

        public GetTicketDetials(out string studentId, out char studentCat,
                                out int speedReported, out int speedLimit)
        {
            WriteLine("please enter student id: ");
            studentId = ReadLine();
            while(studentId== " ")
            {
                WriteLine("invalid data, enter agian: ");
                studentId = ReadLine();
            }
            WriteLine("please enter student category: ");
            while (!char.TryParse(ReadLine(), out studentCat) || 
                studentCat!='1'&& studentCat!='2'&& studentCat!='3'&&studentCat!='4')
            {
                WriteLine("invalid data, enter agian: ");
                
            }
            WriteLine("please enter speed limit: ");
            while(!int.TryParse(ReadLine(), out speedLimit) && speedLimit <0)
            {
                WriteLine("invalid data, enter agian: ");
            }
            WriteLine("please enter the speed report: ");
            while (!int.TryParse(ReadLine(), out speedReported) || speedReported < speedLimit)
            {
                WriteLine("invalid data, enter agian: ");
            }
        }
    }
}
