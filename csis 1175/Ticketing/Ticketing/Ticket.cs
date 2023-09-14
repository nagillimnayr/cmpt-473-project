using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace Ticketing
{
    class Ticket
    {
        public double INITIALFEE = 75.00;
        public double EXTREFEEPERFIVE = 87.50;

        public string StudentId {
            get;
            set;
        }
        public char StudentCategory {
            get;
            set;
        }
        public int SpeedLimit {
            get;
            set;
        }
        public int SpeedReported {
            get;
            set;
        }

        public string CategoryName
        {
            get {
                if (StudentCategory == '1')
                {
                    return "Freshman";
                }
                else if (StudentCategory == '2')
                {
                    return "Sophomore";
                }
                else if (StudentCategory == '3')
                {
                    return "Junior";
                }
                else if (StudentCategory == '4')
                {
                    return "Senior";
                }
                else
                {
                    return "Error";
                }
            }
        }
        public double SetFine {
            get
            {
                int SpeedDiff = SpeedReported - SpeedLimit;
                if (StudentCategory == '4' && SpeedDiff < 20)
                {
                    return INITIALFEE + EXTREFEEPERFIVE * (SpeedDiff / 5.00) + 50;
                }
                else if (StudentCategory == '4' && SpeedDiff >= 20)
                {
                    return INITIALFEE + EXTREFEEPERFIVE * (SpeedDiff / 5.00) + 200;
                }
                else if (StudentCategory == '1' && SpeedDiff <= 20)
                {
                    return INITIALFEE + EXTREFEEPERFIVE * (SpeedDiff / 5.00) - 50;
                }
                else if ((StudentCategory == '2' || StudentCategory == '3') && SpeedDiff <= 20)
                {
                    return INITIALFEE + EXTREFEEPERFIVE * (SpeedDiff / 5.00) + 100;
                }
                else
                {
                    return 0;
                }

            }
        }
        public Ticket(string studentId, char studentCat, int speedLimited,
                        int speedReported )
        {
            StudentId = studentId;
            StudentCategory = studentCat;
            SpeedLimit = speedLimited;
            SpeedReported = speedReported;
        }

        public override string ToString()
        {
            string output = "student ID is: " + StudentId +
                            "\nstudent category is: " + StudentCategory +
                            "\nspeed limit is: " + SpeedLimit +
                            "\nspeed report is: " + SpeedReported +
                            "\ncategory name is: " + CategoryName +
                            "\nfine is: " + SetFine;

        }

    }
}
