using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace WaterDepth
{
    class ShoalArea

    {
        private string location;
        private string state;
        private double mileMarker;
        private double[] lowTideDepth;
        private double[] hiTideDepth;

        public ShoalArea()
        {
            lowTideDepth = new double[4];
            hiTideDepth = new double[4];

        }
        public ShoalArea(string loc, string st, double mile, double[] low, double[] hi)
        {
            location = loc;
            state = st;
            mileMarker = mile;
            lowTideDepth = low;
            hiTideDepth = hi;
        }
        public ShoalArea(string loc, string st, double mile)
        {
            location = loc;
            state = st;
            mileMarker = mile;
        }
        public string Location
        {
            get { return location; }
            set { location = value;
        }
        public string State
        {
            get { return state; }
            set { state = value; }
        
        }
        public double MileMarker
        {
            get { return mileMarker; }
            set { mileMarker = value; }
        }
        public double[] LoTideDepth 
        {
            get { return lowTideDepth; }
            set { lowTideDepth = value; }
        }
        public double[] HiTideDepth
        {
            get { return hiTideDepth; }
            set { hiTideDepth = value; }
        }
        public double CalculateAverageDepth(double[] depthArrey) 
        {
            double sum = 0;
            double avg;
            try
            {
                foreach (double val in depthArrey)
                    sum += val;
                avg = sum / depthArrey.Length;
            }
            catch (System.DivideByZeroException e) 
            {
                avg = 0;
               Trace.WriteLine("Attempted to Divide by zero" + "\n Exception Type:" +e.Message)
            
            }
            return avg;
        
        }
        public void CheckStateOk(string st) 
        {
            switch (st.ToUpper)
            {
                case "FL":
                case "GA":
                case "NC":
                case "SC":
                case "VA":
                    state = st.ToUpper();
                    break;
                default:
                    TestOfStateException ex =
                        new TestOfStateException("State not part of Atlantic ICW");
                    throw ex;
            }
        
        }
        public string ShoalAreaRecord 
        {
             get
            { 
                string rec = location + ", " + state.ToUpper() + ": " +
                   mileMarker + "- ";
               foreach (double val in lowTideDepth)
                   rec += val + ", ";
               rec += "(" +
                   CalculateAverageDepth(lowTideDepth).ToString("0.00") +
                   "), ";
               foreach (double val in hiTideDepth)
                   rec += val + ", ";
               rec += "(" +
                   CalculateAverageDepth(hiTideDepth).ToString("0.00") +
                   ") ";
               return rec;
           }
}

        public override string ToString()
        {
            return "Location: " + location +"\nState: " + state +"\nMile: " + mileMarker +
           
                "\nAverage Low Water Depth: " + CalculateAverageDepth(lowTideDepth).ToString("F2") +
                "\nAverage High Water Depth: " + CalculateAverageDepth(hiTideDepth).ToString("F2") +
                "\n\nOverall Average Water Depth: " +((CalculateAverageDepth(lowTideDepth) +
                CalculateAverageDepth(hiTideDepth)) / 2.0).ToString("F2");
        
        }

    }
}
