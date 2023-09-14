using System;
using static System.Console;

namespace CindyX_Assign1
{
    class Program
    {
        static void Main(string[] args)
        {
            //create product objects by calling the constractors by passing information of the name and per price
            //ex: product1.ProductName = "Disposable Masks", product1.PricePerUnit = 12.99;
            Product product1 = new Product("Disposable Masks", 12.99);
            Product product2 = new Product("Non-disposeble Masks", 10.99);
            Product product3 = new Product("N95 Masks", 15.99);
            
            //display information
            WriteLine("Welcome to wholesale product ordering system");
            WriteLine("You can place orders for three different products!");
            WriteLine("The products we have in stock are...");

            //calling functions for user input by passing one obeject each time
            UpdateProductQty(product1);
            UpdateProductQty(product2);
            UpdateProductQty(product3);

            //calling functions for user input by passing three obejects at one time
            ViewCart(product1, product2, product3);
            Console.WriteLine("Hello World!");
        }
        public static void UpdateProductQty(Product anyProduct) {
            //display information and get user input by parsing user input string to int 
            Write("\n\nDisplays the Product Name: ");
            WriteLine(anyProduct.ProductName);
            Write("Display the Unit Price: ");
            WriteLine(anyProduct.PricePerUnit);
            Write("please enter your product quality: ");
            anyProduct.Quantity = int.Parse(ReadLine());
           
        }
        public static void ChooseAction(Product product1, Product product2,
                                        Product product3)
        {
            //display and ask user input
            WriteLine("\n\nWhat would you like to do? ");
            Write("\nPress 1 for View cart, ");
            Write("Press 2 for Update Order, ");
            Write("Press 3 for quitting the application.");

            //checking user input, in which option,either call the within method or display msg
            int input = int.Parse(ReadLine());
            if (input == 1)
            {
                ViewCart(product1, product2, product3);
            }
            else if (input == 2)
            {
                UpdateCart(product1, product2, product3);
            }
            else if (input == 3) {
                Console.Clear();
                WriteLine("Thank you for placing an oreder with us. Good Bye!");
            }
        }
        public static void ViewCart(Product product1, Product product2,
                                    Product product3) 
        {
            //create a varible named totalAfterDiscount and call function GetCartTotalSm to get the return
            double totalAfterDiscount = GetCartTotalSummary(product1, product2, product3,
                                out double totalBeforeDiscount, out double discountAmount);
            //display totol after dicount in string
            WriteLine("\nThe total after discount is : " + totalAfterDiscount.ToString("C"));
            
            //display the formatted information
            string asterikLine = new string('*', 64);
            Write(asterikLine);
            WriteLine(product1.ToString());
            WriteLine(product2.ToString());
            WriteLine(product3.ToString());
            string output = string.Format("\n*{0, 30}: {1, -30}*", "total before discout ", totalBeforeDiscount.ToString("C")) +
                             string.Format("\n*{0, 30}: {1, -30}*", "discout amount ", discountAmount.ToString("C")) +
                             string.Format("\n*{0, 30}: {1, -30}*", "grand total after discount ", totalAfterDiscount.ToString("C"));
            WriteLine(output);
            WriteLine(asterikLine);
            ChooseAction(product1, product2, product3); // calling chooseAction function again to see if user wanted to do more actions
        }

        public static double GetCartTotalSummary(Product product1, Product product2,
                                                Product product3, out double totalBeforeDiscount, out double discountAmount)
        {
            //adding three products total amount after tax together
            totalBeforeDiscount = product1.ProductTotalAfterTax + product2.ProductTotalAfterTax + product3.ProductTotalAfterTax;
            //checking if eligable to get discount
            if (totalBeforeDiscount >= 100)
            {
                discountAmount = totalBeforeDiscount * 0.1;
            }
            else
                discountAmount = 0;
            double totalAfterDiscount = totalBeforeDiscount - discountAmount;
            
            return totalAfterDiscount;
        }
        public static void UpdateCart(Product product1, Product product2,
                                    Product product3)
        {
            //display instructions and ask user for input for the following actions
            WriteLine("\n\nOkey, lets update your order!");
            WriteLine("Press 1 to update quantities for Disposable Mask Pack");
            WriteLine("press 2 to update quantities for Non-disposeble Masks");
            WriteLine("press 3 to update quantities for N95 Masks");
            int input = int.Parse(ReadLine());
            if (input == 1)
            {
                WriteLine("Enter the new quantity for Disposable Mask Pack: ");
                int quanitity2 = int.Parse(ReadLine());
                WriteLine("after updating the quanitity for Disposable Mask is : " + quanitity2);

            }
            else if (input == 2)
            {
                WriteLine("Enter the new quantity for Non-Disposable Mask Pack: ");
                int quanitity1 = int.Parse(ReadLine());
                WriteLine("after updating the quanitity for Non-Disposable Mask is : " + quanitity1);
            }
            else if (input == 3)
            {
                WriteLine("Enter the new quantity for N95 Masks: ");
                int quanitity3 = int.Parse(ReadLine());
                WriteLine("after updating the quanitity for N95 Mask is : " + quanitity3);
            }
            ChooseAction(product1, product2, product3);
        }
    }
}
