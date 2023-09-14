from tkinter import *
import tkinter.messagebox


def showError():
    tkinter.messagebox.showinfo("Error", "The Triangle is not valid!")


class MyGUI:
    def __init__(self):
        self.mainWindow = tkinter.Tk()
        self.mainWindow.title("Triangle Inequality")

        self.f1 = Frame(self.mainWindow)

        self.traTest_label1 = Label(self.f1, text="Triangle Test")
        self.traTest_label1.pack(side='left')
        self.traTest_label2 = Label(self.f1, text="\tThird Side Vales")
        self.traTest_label2.pack(side="left")
        self.f1.pack()

        self.f2 = Frame(self.mainWindow)

        self.side1_label1 = Label(self.f2, text="Side 1:")
        self.side1_label1.pack(side='left')
        self.side1_entry1 = Entry(self.f2, width=8)
        self.side1_entry1.pack(side='left')

        self.side1_label2 = Label(self.f2, text="\tSide 1:")
        self.side1_label2.pack(side='left')
        self.side1_entry2 = Entry(self.f2, width=8)
        self.side1_entry2.pack(side='left')
        self.f2.pack()





        self.f3 = Frame(self.mainWindow)
        self.side2_label1 = Label(self.f3, text="Side 2:")
        self.side2_label1.pack(side='left')
        self.side2_entry1 = Entry(self.f3, width=8)
        self.side2_entry1.pack(side='left')

        self.side2_label2 = Label(self.f3, text="\tSide 2:")
        self.side2_label2.pack(side='left')
        self.side2_entry2 = Entry(self.f3, width=8)
        self.side2_entry2.pack(side='left')
        self.f3.pack()

        self.f4 = Frame(self.mainWindow)
        self.side3_label1 = Label(self.f4, text="Side 3:")
        self.side3_label1.pack(side='left')
        self.side3_entry1 = Entry(self.f4, width=8)
        self.side3_entry1.pack(side='left')

        self.side3_label2 = Label(self.f4, text="\t\tSide 3:")
        self.side3_label2.pack(side='left')

        self.out = StringVar()

        self.side3_label2_out = Label(self.f4, textvariable=self.out)
        self.side3_label2_out.pack(side='left')

        self.f4.pack()

        self.f5 = Frame(self.mainWindow)
        self.checkB = Button(self.f5, text="check", command=self.traCheck)
        self.checkB.pack(side="left")
        self.side3B = Button(self.f5, text="Side 3", command=self.thirdSideRange)
        self.side3B.pack(side="left")
        self.quitB = Button(self.f5, text="quit", command=self.mainWindow.destroy)
        self.quitB.pack(side="left")
        self.f5.pack()
        mainloop()

    def traCheck(self):
        try:
            s1 = int(self.side1_entry1.get())
            s2 = int(self.side2_entry1.get())
            s3 = int(self.side3_entry1.get())
            if s1 > 0 and s2 > 0 and s3 > 0:
                if (s1 < (s2 + s3)) and (s2 < (s3 + s1)) and (s3 < (s2 + s1)):
                    tkinter.messagebox.showinfo("Congratulations", "The Triangle is valid!")
                else:
                    showError()
            else:
                showError()
        except Exception as err:
            self.out.set("")
            self.out.set("")
            self.out.set("")

            tkinter.messagebox.showinfo("Error reason", err)

    def thirdSideRange(self):
        try:
            s1 = int(self.side1_entry2.get())
            s2 = int(self.side2_entry2.get())
            if s1 > 0 and s2 > 0:
                b1 = abs(s1 - s2)
                b2 = s1 + s2
                s3 = "{} < side 3 < {}"
                self.out.set(s3.format(b1, b2))
            else:
                tkinter.messagebox.showinfo("ERROR", "invalid date:triangle side must be positive number, input again!")


        except Exception as err:
            self.out.set("")
            tkinter.messagebox.showinfo("ERROR", err)


myGui = MyGUI()
