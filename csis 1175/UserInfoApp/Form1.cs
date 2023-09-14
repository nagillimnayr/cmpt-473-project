using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;
using System.IO; // needed for file operations

namespace UserInfoApp
{
    public partial class Form1 : Form
    {
        //form field members
        //form data members
        //form field properties
        List<UserInfo> UserList = new List<UserInfo>(); //creates an empty UserList

        public Form1()
        {
            InitializeComponent();
        }

        private void UserNameLabel_Click(object sender, EventArgs e)
        {

        }

        private void UserNameLabel_Click_1(object sender, EventArgs e)
        {

        }

        private void AddUserToListBtn_Click(object sender, EventArgs e)
        {
           // MessageBox.Show("Hello World");
            if (UserNameTextBox.Text == "")
            {
                MessageBox.Show("Please enter the user name!");
            } else if (UserIdTextBox.Text == "")
            {
                MessageBox.Show("Please enter the user id!");
            } else if (UserAgeTextBox.Text == "")
            {
                MessageBox.Show("Please enter the user age!");
            } else if (!int.TryParse(UserAgeTextBox.Text,out int UserAge) 
                                        || UserAge <= 0)
            {
                MessageBox.Show("Age must be a valid whole number > 0!");
            } else
            {
                string UserName = UserNameTextBox.Text; //can be used to create the data variables - not needed
                UserInfo myUser = new UserInfo(UserIdTextBox.Text, UserNameTextBox.Text, UserAge);
                UserList.Add(myUser); //adding the current user to the user list

                StatusLabel.Text = "Added user with name " + UserName + " To the list.\n";
                //StatusLabel.Text += "User Details: " + myUser.ToString(); //\t not recognized in the label
                StatusLabel.Text += "Users in the list..." + UserList.Count;
                
                OutputListBox.Items.Clear(); //clears the listbox
                OutputListBox.Items.Add("User Name: " + UserName);
                OutputListBox.Items.Add("User Id: " + UserIdTextBox.Text);
                OutputListBox.Items.Add("User Age: " + UserAge);

                OutputListBox.Items.Add("User Details: " + myUser); //\n not recognized in listbox
                OutputListBox.Items.Add("User Age in 10 years: " + (myUser.UserAge + 10));

                LoadAllUsersToListBox();
                ClearFields(); //clearing the textboxes only

            }
        }

        //Exercise 1: Create a Button - Update Selected User
        //Create an click event handler for that button
        //In that method, based on the selected index of the listbox
        //Get the updated values from the textbox (for all the fields), do validations
        //and update the selected user in UserList
        //Note that the listbox selected index = UserList[index - 1]
        //Update the Listbox again to show the updated data in the listbox

        private void UpdateSelectedUserBtn_Click(object sender, EventArgs e)
        {
            if (OutputListBox.SelectedIndex <= 0)
            {// if headerline or the empty area
                MessageBox.Show("please select a useer to update");
            }
            else if (UserNameTextBox.Text == "" || UserAgeTextBox.Text == ""
                || int.TryParse(UserAgeTextBox.Text, out int UserAge) || UserAge <= 0)
            {  //if the text boxes are empty or not, then to see userage is valid, but need to parse first
                MessageBox.Show("enter valid input");
            }
            else {
                int listBoxIndex = OutputListBox.SelectedIndex;//update the selected user based on listbox index, userlist index is 1 less than listbox index, since the header
                UserList[listBoxIndex - 1].UserName = UserNameTextBox.Text; // textbox first index is 0, but on the list box first index will be 1
                UserList[listBoxIndex - 1].UserId = UserIdTextBox.Text;
                UserList[listBoxIndex - 1].UserAge = UserAge;
                OutputListBox.Items[listBoxIndex] = UserList[listBoxIndex - 1].ToString();//assigning userlist to output listbox by the selected index//override
                /*how to call call string method?how do u know?*/
                OutputListBox.Items.Add("This is a new line");
                OutputListBox.Items[0] = "123";
            }

        }


        //Exercise 2: Create a button, Subtract 10 Years from Selected User
        //Create a click event handler for this button
        //In this method, you update the selected user's age by subtracting 10
        //from current value for that user
        //Update the Listbox again to show the updated data in the listbox

        private void SubTenFromSelectUserBtn_Click(object sender, EventArgs e)
        {
            if (OutputListBox.SelectedIndex <= 0)
            {
                MessageBox.Show("select subtract age: ");
            }
            else {
                UserList[OutputListBox.SelectedIndex - 1].UserAge -= 10;
                OutputListBox.Items[OutputListBox.SelectedIndex] = UserList[OutputListBox.SelectedIndex - 1];
            }
        }

        //Exercise 3: Create a button, Add 10 Years to every user
        //Create a click event handler for this button
        //In this method, you update every User's age by incrementing it by 10
        //from current value for each user
        //Update the Listbox again to show the updated data in the listbox

        //Exercise 4: Update the class UserInfo to include a double read-write auto property
        //UserGrade, and then add textboxes and labels to the get UserGrade as well

        //Exercise 5: Add a button Compute Minimum and Maximum Grade.
        //When this button is clicked, you need to find the minimum and maximum grade of all users
        //and displays the minimum and maximum on a separate label

        //Exercise 6: Practice creating windows forms for other applications discussed in class
        //such RealEstateInvestment, CollegeEnrollment, Student Ticket Applications

        private void LoadAllUsersToListBox()
        {
            OutputListBox.Items.Clear();
            OutputListBox.Items.Add("UserId\tUserName\tUserAge");
            foreach(UserInfo user in UserList)
            {
                OutputListBox.Items.Add(user);
            }
        }

        private void ClearFields()
        {
            UserNameTextBox.Text = "";
            UserAgeTextBox.Text = "";
            UserIdTextBox.Text = "";
        }

        private void button1_Click(object sender, EventArgs e)
        {

        }

        private void OutputListBox_SelectedIndexChanged(object sender, EventArgs e)
        {
            int listBoxIndex = OutputListBox.SelectedIndex;
            if (listBoxIndex == 0)
            {
                ClearFields();
                StatusLabel.Text = "Selected header line...";
            } else if (listBoxIndex > 0 && UserList.Count > 0)
            {
                UserNameTextBox.Text = UserList[listBoxIndex - 1].UserName;
                UserIdTextBox.Text = UserList[listBoxIndex - 1].UserId;
                UserAgeTextBox.Text =  UserList[listBoxIndex - 1].UserAge.ToString();
            }
        }

        private void AddTenToUserBtn_Click(object sender, EventArgs e)
        {
            //for (int i = 0; i < UserList.Count; i++)
            //{
            //    UserList[i].UserAge += 10;

            //}
            foreach (UserInfo user in UserList)
            {
                user.UserAge += 10; 
            }
            LoadAllUsersToListBox();
        }

        private void WriteToFileBtn_Click(object sender, EventArgs e)
        {
            try {
                using (StreamWriter myOutputStream = new StreamWriter("useroutput.txt"))//dispole off the screem when its done
                {
                    if (UserList.Count > 0)
                    {
                        string headerLine = "UserName, UserId, UserAge";
                        myOutputStream.WriteLine(headerLine);
                        foreach (UserInfo user in UserList)
                        {
                            myOutputStream.Write(user);//tostring method
                        }
                        StatusLabel.Text = "written" + UserList.Count + "users to file";
                        UserList.Clear();
                        OutputListBox.Items.Clear();
                    }
                    else {
                        MessageBox.Show("no users to write");
                    }
                }
                
            }
            catch(Exception ex) {
                MessageBox.Show(ex.Message);
            }
        }

        private void ReadFromFileBtn_Click(object sender, EventArgs e)
        {
            UserList.Clear();
            try {
                using (StreamReader myInoutStream = new StreamReader("userinfo.csv"))
                {
                    string eachLine;
                    if (!myInoutStream.EndOfStream) {
                        eachLine = myInoutStream.ReadLine();
                        MessageBox.Show(eachLine);
                    }
                    while (!myInoutStream.EndOfStream)
                    {
                        eachLine = myInoutStream.ReadLine();
                        string[] eachLineFields = eachLine.Split(',');
                        string userId = eachLineFields[0];
                        string userName = eachLineFields[1];
                        string strAge = eachLineFields[2];
                        int.TryParse(strAge, out int userAge);
                        UserInfo user = new UserInfo(userId, userName, userAge);
                        UserList.Add(user);
                    }

                
                }
                /*using (StreamReader myInputStream = new StreamReader("userinfo.csv")) {
                    string eachLine; // store line that is read
                    if (!myInputStream.EndOfStream)
                    { 
                        eachLine = myInputStream.ReadLine();
                        //MessageBox.Show(eachLine);
                    }
                    while (!myInputStream.EndOfStream)
                    {
                        eachLine = myInputStream.ReadLine();
                        string[] eachLineFields = eachLine.Split(',');//split will return a string array, each item is the items in the array
                        string userId = eachLineFields[0];
                        string userName = eachLineFields[1];
                        string ageStr = eachLineFields[2];
                        int.TryParse(ageStr, out int userAge);//try parsing to int for age
                        UserInfo user = new UserInfo(userId, userName, userAge);//create new user object then add all the user to list box
                        UserList.Add(user);//to string 
                    }*/
                
                LoadAllUsersToListBox();
                StatusLabel.Text = "read " + UserList.Count + "FROM THR FILE";
            }
            catch (Exception ex) {
                MessageBox.Show(ex.Message);
            }
        }

        private void DeleteSecUserBtn_Click(object sender, EventArgs e)
        {
            if (OutputListBox.SelectedIndex <= 0)
            {
                MessageBox.Show("seled to delete: ");
            }
            else {
                StatusLabel.Text = "removed user with id" + UserList[OutputListBox.SelectedIndex - 1].UserId;
                UserList.RemoveAt(OutputListBox.SelectedIndex - 1);
                OutputListBox.Items.RemoveAt(OutputListBox.SelectedIndex);//whatever selected in textbox, when delete it all the infor in textbox should be clear
                ClearFields();
            }
        }

        private void UserBioGroupBox_Enter(object sender, EventArgs e)
        {

        }

        private void SortUserByAgeBtn_Click(object sender, EventArgs e)
        {
            List<UserInfo> SortedList = UserList.OrderBy(user => user.UserAge).ToList(); // orderby means sorted by accending order
            //lameda expression
            LoadAllUsersToListBox(SortedList);

            SortedList = UserList.OrderBy(user => user.UserAge).ThenByDescending(user => user.UserName).ToList();

            SortedList = (from user in UserList
                          orderby user.UserName
                          where user.UserAge > 50
                          select user).ToList();
            UserList = SortedList;//this is done just keep listbox, u could assign tolist to list box, but listbox will be changed, in this case
            //we will have sortedlist and userlist

           
        }
        private void LoadAllUsersToListBox(List<UserInfo> anyList) {
            OutputListBox.Items.Clear();
            OutputListBox.Items.Add("userId\tusdername\tuserage");
            foreach (UserInfo user in anyList) {
                OutputListBox.Items.Add(user);
            }
        
        }
    }
}
