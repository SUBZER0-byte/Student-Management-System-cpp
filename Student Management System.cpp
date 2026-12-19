#include <iostream>
#include <fstream>
#include <iomanip>
#include <conio.h>
using namespace std;

class admin {
	private:
		string username, password;
		string lastName, firstName, subject, studentId;
		int choice;

	public:
		void administrator();
		
		void adminLogIn();
		void adminMenu();
		
		void studentMenu();
		void addStudent();
		void editStudent();
		void deleteStudent();
		void searchStudent();
		void viewStudent();
		void readStudent();
		
		void subjectMenu();
		void addSubject();
		void editSubject();
		void assignSubject();
		void viewSubjects();
		void readSubjects();
		void deleteSubject();
		void addGrades();
		
		void studentLogin();
		void studentmenu(string studentId);
        void viewstudentinfo(string studentId);
        void viewsubjectgrades(string studentId);
};

void admin::administrator() {
	system("cls");
	
	cout << "\n\n";		
	cout << "   	                ¦¦¦¦¦¦¦ ¦¦¦¦¦¦¦¦ ¦¦    ¦¦ ¦¦¦¦¦¦  ¦¦¦¦¦¦¦ ¦¦¦    ¦¦ ¦¦¦¦¦¦¦¦                    \n";
	cout << "   	                ¦¦         ¦¦    ¦¦    ¦¦ ¦¦   ¦¦ ¦¦      ¦¦¦¦   ¦¦    ¦¦                       \n";
	cout << "   	                ¦¦¦¦¦¦¦    ¦¦    ¦¦    ¦¦ ¦¦   ¦¦ ¦¦¦¦¦   ¦¦ ¦¦  ¦¦    ¦¦                       \n";
	cout << "   	                     ¦¦    ¦¦    ¦¦    ¦¦ ¦¦   ¦¦ ¦¦      ¦¦  ¦¦ ¦¦    ¦¦                       \n";
	cout << "   	                ¦¦¦¦¦¦¦    ¦¦     ¦¦¦¦¦¦  ¦¦¦¦¦¦  ¦¦¦¦¦¦¦ ¦¦   ¦¦¦¦    ¦¦                       \n";
	cout << "   	                                                                                                \n";
	cout << "   	                                                                                                \n";
	cout << "   	¦¦¦    ¦¦¦  ¦¦¦¦¦  ¦¦¦    ¦¦  ¦¦¦¦¦   ¦¦¦¦¦¦  ¦¦¦¦¦¦¦ ¦¦¦    ¦¦¦ ¦¦¦¦¦¦¦ ¦¦¦    ¦¦ ¦¦¦¦¦¦¦¦     \n";
	cout << "   	¦¦¦¦  ¦¦¦¦ ¦¦   ¦¦ ¦¦¦¦   ¦¦ ¦¦   ¦¦ ¦¦       ¦¦      ¦¦¦¦  ¦¦¦¦ ¦¦      ¦¦¦¦   ¦¦    ¦¦        \n";
	cout << "   	¦¦ ¦¦¦¦ ¦¦ ¦¦¦¦¦¦¦ ¦¦ ¦¦  ¦¦ ¦¦¦¦¦¦¦ ¦¦   ¦¦¦ ¦¦¦¦¦   ¦¦ ¦¦¦¦ ¦¦ ¦¦¦¦¦   ¦¦ ¦¦  ¦¦    ¦¦        \n";
	cout << "   	¦¦  ¦¦  ¦¦ ¦¦   ¦¦ ¦¦  ¦¦ ¦¦ ¦¦   ¦¦ ¦¦    ¦¦ ¦¦      ¦¦  ¦¦  ¦¦ ¦¦      ¦¦  ¦¦ ¦¦    ¦¦        \n";
	cout << "   	¦¦      ¦¦ ¦¦   ¦¦ ¦¦   ¦¦¦¦ ¦¦   ¦¦  ¦¦¦¦¦¦  ¦¦¦¦¦¦¦ ¦¦      ¦¦ ¦¦¦¦¦¦¦ ¦¦   ¦¦¦¦    ¦¦        \n";
	cout << "   	                                                                                                \n";
	cout << "   	                                                                                                \n";
	cout << "   	                    ¦¦¦¦¦¦¦ ¦¦    ¦¦ ¦¦¦¦¦¦¦ ¦¦¦¦¦¦¦¦ ¦¦¦¦¦¦¦ ¦¦¦    ¦¦¦                        \n";
	cout << "   	                    ¦¦       ¦¦  ¦¦  ¦¦         ¦¦    ¦¦      ¦¦¦¦  ¦¦¦¦                        \n";
	cout << "   	                    ¦¦¦¦¦¦¦   ¦¦¦¦   ¦¦¦¦¦¦¦    ¦¦    ¦¦¦¦¦   ¦¦ ¦¦¦¦ ¦¦                        \n";
	cout << "                                ¦¦    ¦¦         ¦¦    ¦¦    ¦¦      ¦¦  ¦¦  ¦¦                        \n";
	cout << "                           ¦¦¦¦¦¦¦    ¦¦    ¦¦¦¦¦¦¦    ¦¦    ¦¦¦¦¦¦¦ ¦¦      ¦¦                        \n";
	cout << "\n";
                                                                                                
                                                                                                
                                                                                                
    cout << "                                                                            +===========================+\n";
    cout << "       ===============================                                      |------GROUP-4-MEMBERS:-----|" << endl;
    cout << "       |------------LOGIN------------|                                      +===========================+" << endl;
    cout << "       ===============================                                      |                           |" << endl;
    cout << "       |                             |                                      |   Yvan Keneth Homillano   |" << endl;
	cout << "       |      [1] Admin Login        |                                      |     Christian King Cua    |" << endl;
	cout << "       |      [2] Student Login      |                                      |       Diego Maraya        |" << endl;
	cout << "       |      [3] EXIT               |                                      |     Jave Jarold Brioso    |" << endl;
	cout << "       |                             |                                      |       Ram Estipona        |" << endl;
	cout << "       ===============================                                      |                           |" << endl;
	cout << "                                                                            +===========================+" << endl;
	cout << "        Please Select (1-3) : ";
	cin >> choice;
	
	switch(choice) {
		case 1: adminLogIn(); break;
		case 2: studentLogin(); break;
		case 3: exit(0);
		default:
			cout << "\n\n";
			cout << " INVALID INPUT\n\n";
			system("pause");
			administrator();
		
	} 
}

void admin::adminLogIn() {
    system("cls");
    cout << "\n\n";
    cout << "==================================" << endl;
    cout << "|----------ADMIN-LOGIN-----------|" << endl;
    cout << "==================================" << endl;
    cout << "| ENTER ADMIN USERNAME : ";
    cin >> username;
    cout << "==================================" << endl;
    cout << "| ENTER ADMIN PASSWORD : ";

    char pass;
    password = "";
    
    while ((pass = _getch()) != '\r') {
        if (pass == '\b') {
            if (!password.empty()) {
                cout << "\b \b";
            }
        } else {
            cout << '*'; 
            password.push_back(pass); 
        }
    }
    cout << endl;

    if (username == "admin" && password == "admin123") {
    	cout << "==================================" << endl;
    	cout << "\n\n";
        cout << "ADMIN LOGIN SUCCESSFUL!\n\n";
        system("pause");
        adminMenu();
    } else {
        cout << "\n\n";
        cout << " INVALID USERNAME | PASSWORD!\n";
        system("pause");
        adminLogIn();
    }
}

void admin::adminMenu(){
	system("cls");
	cout << "\n\n";
	cout << "  +==========MENU==========+\n";
	cout << "  | +====================+ |\n";
	cout << "  | |    [1] STUDENT     | |" << endl;
	cout << "  | |    [2] SUBJECT     | |" << endl;
	cout << "  | |    [3] EXIT        | |" << endl;
	cout << "  | +--------------------+ |\n";
	cout << "  +------------------------+\n";
	cout << "\n";
	cout << "  Please Select (1-3) : ";
	cin >> choice;
	
	switch(choice) {
		case 1: studentMenu(); break;
		case 2: subjectMenu(); break;
		case 3: administrator();
		default:
			cout << "\n\n";
			cout << " INVALID INPUT!\n\n";
			system("pause");
			adminMenu();
	}
}

void admin::studentMenu() {
	system("cls");
	cout << "\n\n";
	
	cout << "  +=============================+\n";
	cout << "  | +=========Student=========+ |\n";
	cout << "  | |                         | |\n";
	cout << "  | |   [1] ADD STUDENT       | |\n";
	cout << "  | |   [2] EDIT STUDENT      | |\n";
	cout << "  | |   [3] DELETE STUDENT    | |\n";
	cout << "  | |   [4] SEARCH STUDENT    | |\n";
	cout << "  | |   [5] VIEW STUDENT      | |\n";
	cout << "  | |   [6] EXIT              | |\n";
	cout << "  | |                         | |\n";
	cout << "  | +-------------------------+ |\n";
	cout << "  +-----------------------------+\n";
	cout << "                                 \n";
	cout << "  Please Select (1-6) : ";
	cin >> choice;
	
	switch(choice) {
		case 1: addStudent(); break;
		case 2: editStudent(); break;
		case 3: deleteStudent(); break;
		case 4: searchStudent(); break;
		case 5: viewStudent(); break;
		case 6: adminMenu(); break;
		default:
			cout << "\n\n";
			cout << " INVALID INPUT\n\n";
			system("pause");
			studentMenu();
	}
}

void admin::addStudent() {
    system("cls");
    cout << "\n\n";

    char addAgain, addDetails;
    string firstName, lastName, studentId;

    readStudent();
	
	cout << endl;
    cout << "+----------------Add-Student----------------+\n";
    cout << "                                             \n";
    cout << " ENTER STUDENT FIRST NAME : ";
    cin >> firstName;
    cout << " ENTER STUDENT LAST NAME  : ";
    cin >> lastName;
    cout << " ENTER STUDENT SCHOOL ID  : ";
    cin >> studentId;

    fstream data;
    data.open("student.txt", ios::in);

    if (!data) {
        data.close();
        data.open("student.txt", ios::app | ios::out);
        data << firstName << " " << lastName << " " << studentId << endl;
        data.close();
    } else {
        bool studentExists = false;
        string existingFirstName, existingLastName, existingStudentId;

        while (data >> existingFirstName >> existingLastName >> existingStudentId) {
            if (existingStudentId == studentId) {
                studentExists = true;
                break;
            }
        }

        data.close();

        if (!studentExists) {
            data.open("student.txt", ios::app | ios::out);
            data << firstName << " " << lastName << " " << studentId << endl;
            data.close();
        } else {
            cout << "\n\n";
            cout << " STUDENT ALREADY EXISTS!\n\n";
            system("pause");
            addStudent();
            return;
        }
    }

    cout << "\n\n";
    cout << " STUDENT ADDED SUCCESSFULLY!\n\n";
	
	cout << endl;
    cout << " Do you want to add additional details for this student? [y/n]: ";
    cin >> addDetails;
    cout << endl;
    
    int age;    
    string location, course, block;

    if (addDetails == 'y' || addDetails == 'Y') {
        
        cout << endl;
		cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Location/Address: ";
        cin.ignore();
        cin >> location;

        cout << "Enter Course: ";
        cin >> course;

        cout << "Enter Block: ";
        cin >> block;

        ofstream studentDetailsOut("student_details.txt", ios::app);
        if (!studentDetailsOut) {
            cout << "Unable to open student details file!" << endl;
            system("pause");
            studentMenu();
            return;
        }

        studentDetailsOut << studentId << " " << location << " " << block << " " << age << " " << course << endl;
        studentDetailsOut.close();
		
		cout << endl;
        cout << "Additional details added successfully!" << endl;
    }

    cout << "\n\n";
    cout << " Do you want to add another student? [y/n]: ";
    cin >> addAgain;

    system("pause");

    if (addAgain == 'y' || addAgain == 'Y') {
        addStudent();
    } else {
        studentMenu();
    }
}

void admin::editStudent() {
    system("cls");
    cout << "\n\n";
    string enteredIDNo;
    string newFirstName, newLastName, newStudentId;
    char editAgain;
    
    readStudent();
    
    cout << endl;
    cout << "+----------------Edit-Student----------------+\n";
    cout << "                                            \n";
    cout << "ENTER THE STUDENT ID TO EDIT: ";
    cin >> enteredIDNo;

    fstream data, tempdata;
    data.open("student.txt", ios::in);
    tempdata.open("tempstudent.txt", ios::out | ios::app);

    if (!data || !tempdata) {
        cout << "\n\n";
        cout << " UNABLE TO OPEN FILE!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    string firstName, lastName, studentId;
    bool studentFound = false;

    while (data >> firstName >> lastName >> studentId) {
        if (studentId == enteredIDNo) {
            studentFound = true;
            cout << endl;
            cout << "ENTER NEW STUDENT FIRST NAME: ";
            cin >> newFirstName;
            cout << "ENTER NEW STUDENT LAST NAME: ";
            cin >> newLastName;
            cout << "ENTER NEW STUDENT SCHOOL ID: ";
            cin >> newStudentId;
            tempdata << newFirstName << " " << newLastName << " " << newStudentId << endl;
            cout << "\n\n";
            cout << "STUDENT UPDATED SUCCESSFULLY!\n\n";
			
			cout << endl;
            cout << "Do you want to update additional details for this student? [y/n]: ";
            char updateAdditionalDetails;
            cin >> updateAdditionalDetails;
            if (updateAdditionalDetails == 'y' || updateAdditionalDetails == 'Y') {
                cout << "Enter New Age: ";
                int age;
                cin >> age;

                cout << endl;
				cout << "Enter New Location/Address: ";
                string location;
                cin.ignore();
                cin >> location;

                cout << "Enter New Course: ";
                string course;
                cin >> course;

                cout << "Enter New Block: ";
                string block;
                cin >> block;

                fstream studentDetailsFile("student_details.txt", ios::in);
                fstream tempStudentDetailsFile("tempstudent_details.txt", ios::out | ios::app);

                if (!studentDetailsFile || !tempStudentDetailsFile) {
                    cout << "Unable to open student details file!" << endl;
                    system("pause");
                    studentMenu();
                    return;
                }

                string existingStudentId, existingLocation, existingBlock, existingCourse;
                int existingAge;

                while (studentDetailsFile >> existingStudentId >> existingLocation >> existingBlock >> existingAge >> existingCourse) {
                    if (existingStudentId == enteredIDNo) {
                        tempStudentDetailsFile << newStudentId << " " << location << " " << block << " " << age << " " << course << endl;
                    } else {
                        tempStudentDetailsFile << existingStudentId << " " << existingLocation << " " << existingBlock << " " << existingAge << " " << existingCourse << endl;
                    }
                }

                studentDetailsFile.close();
                tempStudentDetailsFile.close();

                remove("student_details.txt");
                rename("tempstudent_details.txt", "student_details.txt");

                cout << endl;
				cout << "Additional details updated successfully!" << endl;
            }
        } else {
            tempdata << firstName << " " << lastName << " " << studentId << endl;
        }
    }
    if (!studentFound) {
        cout << "\n\n";
        cout << "STUDENT NOT FOUND!\n\n";
    }
    
    cout << endl;
    cout << " Do you want to edit another student information? [y/n]: ";
    cin >> editAgain;

    data.close();
    tempdata.close();
    
    if (editAgain == 'y' || editAgain == 'Y') {
        remove("student.txt");
        rename("tempstudent.txt", "student.txt");
        editStudent();
    } else {
        remove("student.txt");
        rename("tempstudent.txt", "student.txt");
        system("pause");
        studentMenu();
    }
}

void admin::deleteStudent() {
    system("cls");
    cout << "\n\n";
    char deleteAgain;
    string studentIdToDelete;
	
    readStudent();
	
	cout << endl;
    cout << "+----------------Delete-Student----------------+\n";
    cout << "                                                \n";
    cout << " ENTER THE STUDENT ID TO DELETE : ";
    cin >> studentIdToDelete;

    fstream data, tempdata;
    data.open("student.txt", ios::in);

    if (!data) {
        cout << "\n\n";
        cout << " UNABLE TO OPEN FILE!\n\n";
        system("pause");
        studentMenu();
        return;
    }
	
    char deleteChoice;
    bool studentDeleted = false;
    string firstName, lastName, studentId;
    
    while (data >> firstName >> lastName >> studentId) {
        if (studentId == studentIdToDelete) {
            cout << "\n\n";
            cout << " Do you want to delete this student? [y/n]: "; 
            cin >> deleteChoice;
            if (deleteChoice == 'y' || deleteChoice == 'Y') {
                cout << " STUDENT DELETED SUCCESSFULLY!\n\n";
                studentDeleted = true;
            } else {
            	cout << endl;
                cout << " The deletion has been canceled.\n\n ";
                studentDeleted = false; 
                break; 
            }
        } else {
            tempdata << firstName << " " << lastName << " " << studentId << endl;
        }
    }

    data.close();
    tempdata.close();	
    	
    if (!studentDeleted && deleteChoice != 'n' && deleteChoice != 'N') { 
        cout << "\n\n";
        cout << " STUDENT NOT FOUND!\n\n";
        system("pause");
        studentMenu();
        return;
    }
	
	cout << endl;
    cout << " Do you want to delete another student information? [y/n]: ";
    cin >> deleteAgain;
    
    if (deleteAgain == 'y' || deleteAgain == 'Y') {
        if (studentDeleted) {
            remove("student.txt");
            rename("tempstudent.txt", "student.txt");
        }
        deleteStudent();
    } else {
        if (studentDeleted) {
            remove("student.txt");
            rename("tempstudent.txt", "student.txt");
        }
        system("pause");
        studentMenu();
    }
}

void admin::searchStudent() {
    system("cls");
    cout << "\n\n";

    ifstream data("student.txt");
    if (!data) {
        cout << "\n\n";
        cout << "UNABLE TO OPEN FILE!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    data.seekg(0, ios::end);
    if (data.tellg() == 0) {
    	cout << "\n\n";
        cout << " EMPTY STUDENT RECORD!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    data.seekg(0, ios::beg); 

    string enteredStudentID;
	
	cout << endl;
    cout << "+----------------Search-Student----------------+\n";
    cout << "                                                \n";
    cout << " ENTER THE STUDENT ID TO SEARCH : ";
    cin >> enteredStudentID;

    string firstName, lastName, studentId;
    bool found = false;

    while (data >> firstName >> lastName >> studentId) {
        if (studentId == enteredStudentID) {
            found = true;
            cout << "\n\n";
            cout << "Student found:" << endl;
            cout << "Name: " << firstName << " " << lastName << endl;
            cout << "Student ID: " << studentId << endl;

            ifstream studentDetailsFile("student_details.txt");
            string studentIdFromFile, location, block, course;
            int age;

            while (studentDetailsFile >> studentIdFromFile >> location >> block >> age >> course) {
                if (studentIdFromFile == studentId) {
                    
					cout << endl;
					cout << "Age: " << age << endl;
                    cout << "Location/Address: " << location << endl;
                    cout << "Block: " << block << endl;
                    cout << "Course: " << course << endl;
                    break;
                }
            }
            studentDetailsFile.close();

            break;
        }
    }

    data.close();

    if (!found) {
        cout << "\n\n";
        cout << " No student with the entered student ID found!" << endl;
    }

    system("pause");
    studentMenu();
}

void admin::viewStudent() {
    system("cls");
    cout << "\n\n";

    readStudent();

    char viewStudentOption;
	
	cout << endl;
    cout << " Do you want to view a specific student? [y/n]: ";
    cin >> viewStudentOption;

    if (viewStudentOption != 'y' && viewStudentOption != 'Y') {
        studentMenu();
        return;
    }

    string studentId;
    
	cout << endl;
    cout << "+====================View-Student===================+\n";
    cout << "                                                     \n";
    cout << " ENTER THE STUDENT ID TO VIEW DETAILS : ";
    cin >> studentId;

    ifstream studentData("student.txt");
    if (!studentData) {
        cout << "\n\n";
        cout << "UNABLE TO OPEN STUDENT FILE!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    string firstName, lastName, currentStudentId;
    bool found = false;

    while (studentData >> firstName >> lastName >> currentStudentId) {
        if (currentStudentId == studentId) {
            found = true;
            cout << "\n\n";
            cout << "+==========Student=Details=========+\n\n";
            cout << "Name: " << firstName << " " << lastName << endl;
            cout << "Student ID: " << currentStudentId << endl;

            ifstream studentDetailsFile("student_details.txt");
            string studentIdFromFile, location, block, course;
            int age;

            while (studentDetailsFile >> studentIdFromFile >> location >> block >> age >> course) {
                if (studentIdFromFile == studentId) {
                    cout << "\n\n";
                    cout << "+=======Additional=Details=========+\n\n";
                    cout << "Age: " << age << endl;
                    cout << "Course: " << course << endl;
                    cout << "Block: " << block << endl;
                    cout << "Location/Address: " << location << endl << endl;
                    break;
                }
            }
            studentDetailsFile.close();
            
            char viewGradeOption;
    		
			cout << endl;
			cout << " Do you want to view the grades of this student? [y/n]: ";
    		cin >> viewGradeOption;
            
            readSubjects();

            if (viewGradeOption == 'y' || viewGradeOption == 'Y') {
                ifstream gradeData("student_grades.txt");
                if (!gradeData) {
                    cout << "\n\n";
                    cout << "UNABLE TO OPEN GRADE FILE!\n\n";
                    system("pause");
                    studentMenu();
                    return;
                }

                cout << endl;
                cout << "+========Subject=and=Grades=======+\n";
                cout << "+---------------------------------+\n";
                cout << "|  Subject Code  |     Grades     |\n";
                cout << "+---------------------------------+\n";
                bool foundGrade = false;
                string subject;
                float grade, totalGrade = 0.0;
                int gradeCount = 0;
                while (gradeData >> currentStudentId >> subject >> grade) {
                    if (currentStudentId == studentId) {
                        foundGrade = true;
                        cout << "|\t" << subject << "\t | \t " << grade << "\t  |" << endl;
                        totalGrade += grade;
                        gradeCount++;
                    }
                }
                cout << "+---------------------------------+\n";
                if (!foundGrade) {
                    cout << "No grades found for this student." << endl;
                } else {
                    float averageGrade = totalGrade / gradeCount;
                    cout << "|     Average    |     " << fixed << setprecision(2) << averageGrade << "\t  |" << endl;
                    cout << "+---------------------------------+\n";
                }
                gradeData.close();
            }

            break;
        }
    }
    studentData.close();

    if (!found) {
        cout << "\n\n";
        cout << "No student found with the entered ID!" << endl;
    }

    cout << "\n\n";
    system("pause");
    studentMenu();
}

void admin::readStudent() {
    system("cls");
    cout << "\n\n";

    ifstream data("student.txt");
    if (!data) {
        cout << "\n\n";
        cout << "UNABLE TO OPEN FILE!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    string firstName, lastName, studentId;
    int id = 1;

    cout << "+========================List=of-Students========================+\n";
    cout << "+----------------------------------------------------------------+\n";
    cout << "|    No.    |    Firstname   |    Lastname    |    Student ID    |\n";
    cout << "+----------------------------------------------------------------+\n";

    while (data >> firstName >> lastName >> studentId) {
        cout << "|     " << id << "     |" << setw(11) << firstName << setw(6) << "|" << setw(12) << lastName << setw(5) << "|" << setw(10) << studentId << setw(10) << "|\n";
        id++;
    }
    cout << "+----------------------------------------------------------------+\n";
    
    data.close();
}

void admin::subjectMenu() {
    system("cls");
    cout << "\n\n";
    
    cout << "  +=============================+\n";
    cout << "  | +=========Subject=========+ |\n";
    cout << "  | |                         | |\n";
    cout << "  | |    [1] ADD SUBJECT      | |\n";
	cout << "  | |    [2] EDIT SUBJECT     | |\n";
    cout << "  | |    [3] DELETE SUBJECT   | |\n";
    cout << "  | |    [4] ASSIGN SUBJECT   | |\n";
    cout << "  | |    [5] VIEW SUBJECTS    | |\n"; 
    cout << "  | |    [6] ADD GRADES       | |\n";
    cout << "  | |    [7] EXIT             | |\n";
    cout << "  | |                         | |\n";
    cout << "  | +-------------------------+ |\n";
    cout << "  +-----------------------------+\n";
    cout << "                                 \n";
    cout << "  Please Select (1-7) : ";
    cin >> choice;
    
    switch(choice) {
        case 1: addSubject(); break;
        case 2: editSubject(); break;
        case 3: deleteSubject(); break;
        case 4: assignSubject(); break;
        case 5: viewSubjects(); break; 
        case 6: addGrades(); break;
        case 7: adminMenu(); break;
        default:
            cout << "\n\n";
            cout << " INVALID INPUT!\n\n";
            system("pause");
            subjectMenu();
    }
}

void admin::addSubject() {
    system("cls");
    cout << "\n\n";

    char addAgain;
	string subject, subjectID;
	
    readSubjects();

    cout << "\n\n";
    cout << "Enter the subject: ";
    cin >> subject;
    cout << "Enter the subject ID: ";
    cin >> subjectID;

    fstream subjectData;
    subjectData.open("subjects.txt", ios::in);

    if (!subjectData) {
        subjectData.close();
        subjectData.open("subjects.txt", ios::app | ios::out);
    } else {
        bool subjectExists = false;
        string existingSubject, existingSubjectID;

        while (subjectData >> existingSubject >> existingSubjectID) {
            if (existingSubjectID == subjectID) {
                subjectExists = true;
                break;
            }
        }

        subjectData.close();

        if (subjectExists) {
        	cout << endl;
            cout << " Subject already exists!\n";
            system("pause");
            subjectMenu();
            return;
        }

        subjectData.open("subjects.txt", ios::app | ios::out | ios::ate);
    }

    subjectData << subject << " " << subjectID << endl;

    cout << "\n\n";
    cout << " SUBJECT ADDED SUCCESSFULLY!\n\n";

    cout << endl;
	cout << " Do you want to add another subject? [y/n]: ";
    cin >> addAgain;

    subjectData.close();

    if (addAgain == 'y' || addAgain == 'Y') {
        addSubject();
    } else {
        system("pause");
        subjectMenu();
    }
}

void admin::editSubject() {
    system("cls");
    cout << "\n\n";

    readSubjects();

    string enteredSubjectID;
    
    cout << endl;
    cout << "+----------------Edit-Subject----------------+\n";
    cout << "                                            \n";
    cout << " ENTER THE SUBJECT CODE TO EDIT : ";
    cin >> enteredSubjectID;

    ifstream data("subjects.txt");
    ofstream tempData("tempsubjects.txt");

    if (!data || !tempData) {
        cout << "\n\n";
        cout << " UNABLE TO OPEN FILE!\n\n";
        system("pause");
        subjectMenu();
        return;
    }

    bool subjectFound = false;
    string subject, subjectID;
    while (data >> subject >> subjectID) {
        if (subjectID == enteredSubjectID) {
            subjectFound = true;
            cout << "\n\n";
            cout << " SUBJECT FOUND: " << subject << "\n\n";

            string newSubject, newSubjectID;
            
            cout << "Enter new subject name: ";
            cin >> newSubject;
            cout << "Enter new subject code: ";
            cin >> newSubjectID;

            ifstream checkData3("subjects.txt");
            bool subjectExists = false;
            string existingSubject, existingSubjectID; 
            while (checkData3 >> existingSubject >> existingSubjectID) {
                if ((existingSubject == newSubject && existingSubjectID != enteredSubjectID) || (existingSubjectID == newSubjectID && existingSubjectID != enteredSubjectID)) { 
                    subjectExists = true;
                    break;
                }
            }
            checkData3.close();
            if (subjectExists) {
                cout << "\n\n";
				cout << " Subject code already exists!\n";
                system("pause");
                editSubject();
                return;
            }

            tempData << newSubject << " " << newSubjectID << endl;
            cout << "\n\n";
            cout << " SUBJECT UPDATED SUCCESSFULLY!\n\n";
        } else {
            tempData << subject << " " << subjectID << endl;
        }
    }

    if (!subjectFound) {
        cout << "\n\n";
        cout << " SUBJECT ID NOT FOUND!\n\n";
    }

    data.close();
    tempData.close();

    remove("subjects.txt");
    rename("tempsubjects.txt", "subjects.txt");

    system("pause");
    subjectMenu();
}

void admin::deleteSubject() {
    system("cls");
    cout << "\n\n";
    string enteredSubjectID;
    char deleteAgain;

    readSubjects();

    cout << endl;
	cout << "+----------------Delete-Subject----------------+\n";
    cout << "                                                \n";
    cout << " ENTER THE SUBJECT CODE TO DELETE : ";
    cin >> enteredSubjectID;

    ifstream data("subjects.txt");
    ofstream tempData("tempsubjects.txt");

    if (!data || !tempData) {
        cout << "\n\n";
        cout << " UNABLE TO OPEN FILE!\n\n";
        system("pause");
        subjectMenu();
        return;
    }

    bool subjectFound = false;
    string subject, subjectID;

    while (data >> subject >> subjectID) {
        if (subjectID == enteredSubjectID) {
            subjectFound = true;
            cout << "\n\n";
            cout << " SUBJECT FOUND: " << subject << "\n\n";
            cout << " Do you want to delete this subject? [y/n]: ";
            char deleteChoice;
            cin >> deleteChoice;

            if (deleteChoice == 'y' || deleteChoice == 'Y') {
                cout << "\n\n";
                cout << " SUBJECT DELETED SUCCESSFULLY!\n\n";
            } else {
                cout << "\n\n";
                cout << " The deletion has been canceled.\n\n ";
                tempData << subject << " " << subjectID << endl; 
                break;
            }
        } else {
            tempData << subject << " " << subjectID << endl;
        }
    }

    if (!subjectFound) {
        cout << "\n\n";
        cout << " SUBJECT ID NOT FOUND!\n\n";
    }

    data.close();
    tempData.close();

    remove("subjects.txt");
    rename("tempsubjects.txt", "subjects.txt");
    
    cout << "\n\n";
    cout << "Do you want to delete another subject? [y/n]: ";
    cin >> deleteAgain;
    cout << "\n";

    if (deleteAgain == 'y' || deleteAgain == 'Y') {
        deleteSubject();
    } else {
        system("pause");
        subjectMenu();
    }
}

void admin::assignSubject() {
    system("cls");
    cout << "\n\n";

    readStudent();

    cout << endl;
    cout << "+====================Assign-Subject===================+\n";
    cout << "                                                     \n";
    string studentId; 
    cout << " ENTER THE STUDENT ID TO ASSIGN SUBJECT : ";
    cin >> studentId;

    ifstream studentData("student.txt");
    if (!studentData) {
        cout << "\n\n";
        cout << "UNABLE TO OPEN FILE!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    string firstName, lastName, currentStudentId;
    bool found = false;
    while (studentData >> firstName >> lastName >> currentStudentId) {
        if (currentStudentId == studentId) {
            found = true;
            break;
        }
    }

    studentData.close();

    if (!found) {
        cout << "\n\n";
        cout << "STUDENT NOT FOUND!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    cout << "Student ID: " << currentStudentId << endl;
    cout << "Name: " << firstName << " " << lastName << endl;

    readSubjects();

    string subjectID;
    cout << "Enter the subject code: ";
    cin >> subjectID;

    ifstream subjectFile("subjects.txt");
    if (!subjectFile) {
        cout << "Unable to open subjects file!" << endl;
        system("pause");
        subjectMenu();
        return;
    }

    bool subjectFound = false;
    string existingSubjectID; 
    while (subjectFile >> existingSubjectID) {
        if (existingSubjectID == subjectID) {
            subjectFound = true;
            break;
        }
    }
    subjectFile.close();

    if (!subjectFound) {
        cout << " Subject and Subject ID not found!" << endl;
        system("pause");
        subjectMenu();
        return;
    }

    ifstream studentSubjectFile("student_subjects.txt");
    if (studentSubjectFile) {
        string existingStudentID; 
        string existingSubjectID;
        bool subjectAssigned = false;
        while (studentSubjectFile >> existingStudentID >> existingSubjectID) {
            if (existingStudentID == studentId && existingSubjectID == subjectID) {
                cout << " This student is already assigned to this subject." << endl;
                subjectAssigned = true;
                break;
            }
        }
        studentSubjectFile.close();

        if (subjectAssigned) {
            system("pause");
            subjectMenu();
            return;
        }
    }

    ofstream studentSubjectData("student_subjects.txt", ios::app);
    if (!studentSubjectData) {
        cout << " Unable to open student_subjects file!" << endl;
        system("pause");
        subjectMenu();
        return;
    }

    studentSubjectData << studentId << " " << subjectID << endl;

    cout << "\n\n";
    cout << " SUBJECT ASSIGNED SUCCESSFULLY!\n\n";
    cout << "Subject ID: " << subjectID << endl;
    studentSubjectData.close();

    char assignAgain;
    cout << "\n\n";
    cout << " Do you want to assign another subject? [y/n]: ";
    cin >> assignAgain;
    
    if (assignAgain == 'y' || assignAgain == 'Y') {
        assignSubject();
    } else {
        system("pause");
        subjectMenu();
    }
}

void admin::viewSubjects() {
    system("cls");
    cout << "\n\n";

    ifstream data("subjects.txt");
    
    if (!data) {
        cout << "\n\n";
        cout << "UNABLE TO OPEN FILE!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    string subject, subjectID;
    int id = 1;

    cout << "+====================View-Subjects=================+\n";
    cout << "+--------------------------------------------------+\n";
    cout << "|    No.    |    Subject      |    Subject Code    |\n";
    cout << "+--------------------------------------------------+\n";

    while (data >> subject >> subjectID) {
        cout << "|     " << id << "     |" << setw(12) << subject << setw(6) << "|" << setw(11) << subjectID  << setw(11) << " |\n";
        id++;
    }
    cout << "+--------------------------------------------------+\n";
    
    data.close();
    
    system("pause");
    subjectMenu();

}

void admin::readSubjects() {
    system("cls");
    cout << "\n\n";

    ifstream data("subjects.txt");
    
    if (!data) {
        cout << "\n\n";
        cout << "UNABLE TO OPEN FILE!\n\n";
        system("pause");
        studentMenu();
        return;
    }

    string subject, subjectID;
    int id = 1;

    cout << "+====================View-Subjects=================+\n";
    cout << "+--------------------------------------------------+\n";
    cout << "|    No.    |    Subject      |    Subject Code    |\n";
    cout << "+--------------------------------------------------+\n";

    while (data >> subject >> subjectID) {
        cout << "|     " << id << "     |" << setw(12) << subject << setw(6) << "|" << setw(11) << subjectID  << setw(11) << " |\n";
        id++;
    }
    cout << "+--------------------------------------------------+\n";
    
    data.close();
    
}

void admin::addGrades() {
    system("cls");
    cout << "\n\n";

    readStudent();

    string studentId;
    
    cout << endl;
    cout << "Enter the student ID to add grades: ";
    cin >> studentId;

    ifstream studentData("student.txt");
    if (!studentData) {
    	
    	cout << "\n\n";
        cout << " UNABLE TO OPEN STUDENT FILE!" << endl;
        system("pause");
        subjectMenu();
        return;
    }

    string firstName, lastName, currentStudentId;
    bool studentFound = false;

    while (studentData >> firstName >> lastName >> currentStudentId) {
        if (currentStudentId == studentId) {
            studentFound = true;
            cout << "\n";
            cout << "Student ID: " << currentStudentId << endl;
            cout << "Name: " << firstName << " " << lastName << endl;

            ifstream assignedSubjectsData("student_subjects.txt");
            if (!assignedSubjectsData) {
            	
            	cout << "\n\n";
                cout << " UNABLE TO OPEN SUBJECT ASSIGNMENTS FILE!" << endl;
                system("pause");
                subjectMenu();
                return;
            }

            string assignedStudentId, assignedSubjectId;
            bool subjectsAssigned = false;

            cout << "\nAssigned Subjects:\n";
            while (assignedSubjectsData >> assignedStudentId >> assignedSubjectId) {
                if (assignedStudentId == studentId) {
                    subjectsAssigned = true;
                    
                    cout << endl;
                    cout << "Subject Code: " << assignedSubjectId << endl;

                    ifstream gradesData("student_grades.txt");
                    if (!gradesData) {
                        cout << " UNABLE TO OPEN GRADES FILE!" << endl;
                        system("pause");
                        subjectMenu();
                        return;
                    }

                    string existingStudentId, existingSubjectId;
                    bool gradeExists = false;
                    while (gradesData >> existingStudentId >> existingSubjectId) {
                        if (existingStudentId == studentId && existingSubjectId == assignedSubjectId) {
                            gradeExists = true;
                            
                            cout << endl;
                            cout << " You have already graded this subject." << endl;
                            cout << " Skipping..." << endl;
                            break;
                        }
                    }
                    gradesData.close();

                    if (!gradeExists) {
                    	
                        float grade;
                        
                        cout << endl;
                        cout << "Enter grade for subject " << assignedSubjectId << ": ";
                        cin >> grade;

                        ofstream gradesData("student_grades.txt", ios::app);
                        if (!gradesData) {
                        	
                        	cout << "\n\n";
                            cout << " UNABLE TO OPEN GRADES FILE!" << endl;
                            system("pause");
                            subjectMenu();
                            return;
                        }
                        gradesData << studentId << " " << assignedSubjectId << " " << grade << endl;
                        gradesData.close();
                    }
                }
            }

            assignedSubjectsData.close();

            if (!subjectsAssigned) {
                cout << " No subjects assigned to this student." << endl;
            }

            break;
        }
    }

    if (!studentFound) {
        cout << " Student not found!" << endl;
    }

    studentData.close();

    cout << "\n\n";
    system("pause");
    subjectMenu();
}

void admin::studentLogin() {
    system("cls");
    cout << "\n\n";
    
    string studentId;
    
    cout << "==================================" << endl;
    cout << "|----------STUDENT-LOGIN---------|" << endl;
    cout << "==================================" << endl;
    cout << "| ENTER STUDENT ID : ";
    cin >> studentId;
    cout << "==================================" << endl;

    ifstream data("student.txt");
    if (!data) {
        cout << "\n\n";
        cout << "UNABLE TO OPEN FILE!\n\n";
        system("pause");
        studentLogin();
        return;
    }

    string firstName, lastName, currentStudentId;
    bool found = false;

    while (data >> firstName >> lastName >> currentStudentId) {
        if (currentStudentId == studentId) {
            found = true;
            cout << "\n\n";
            cout << "STUDENT LOGIN SUCCESSFUL!\n\n";
            system("pause");
            studentmenu(studentId); 
            break;
        }
    }

    data.close();

    if (!found) {
        cout << "\n\n";
        cout << "STUDENT ID NOT FOUND!\n\n";
        system("pause");
        administrator(); 
    }
}

void admin::studentmenu(string studentId){
    system("cls");
    cout << "\n\n";
    cout << "====================================" << endl;
    cout << "|----------STUDENT-MENU------------|" << endl;
    cout << "====================================" << endl;
    cout << "|                                  |" << endl;
    cout << "|      [1] VIEW STUDENT INFO       |" << endl;
    cout << "|      [2] READ SUBJECT w/         |" << endl;
    cout << "|          GRADES                  |" << endl;
    cout << "|      [3] EXIT                    |" << endl;
    cout << "|                                  |" << endl;
    cout << "====================================" << endl;
    cout << "\n";
    cout << "  Please Select (1-3) : ";
    cin >> choice;

    switch(choice) {
        case 1: viewstudentinfo(studentId); break; 
        case 2: viewsubjectgrades(studentId); break;
        case 3: administrator() ;
        default:
            cout << "\n\n";
            cout << " INVALID INPUT!\n\n";
            system("pause");
            studentmenu(studentId); 
    }
}

void admin::viewstudentinfo(string studentId) {
    system("cls");
    cout << "\n\n";
    cout << "====================================" << endl;
    cout << "|--------STUDENT INFORMATION-------|" << endl;
    cout << "====================================" << endl;

    ifstream studentData("student.txt");
    ifstream studentDetails("student_details.txt");

    if (!studentData || !studentDetails) {
        cout << "UNABLE TO OPEN FILE!" << endl;
        system("pause");
        studentmenu(studentId);
        return;
    }

    string firstName, lastName, currentStudentId;
    bool found = false;

    while (studentData >> firstName >> lastName >> currentStudentId) {
        if (currentStudentId == studentId) {
            found = true;
            
            cout << endl;
            cout << "Student ID: " << currentStudentId << endl;
            cout << "Name: " << firstName << " " << lastName << endl;

            string location, block, course;
            int age;

            while (studentDetails >> currentStudentId >> location >> block >> age >> course) {
                if (currentStudentId == studentId) {
                    
					cout << endl;
					cout << "Age: " << age << endl;
                    cout << "Location: " << location << endl;
                    cout << "Course: " << course << endl;
                    cout << "Block: " << block << endl;
                    
                    break;
                }
            }
            break;
        }
    }

    studentData.close();
    studentDetails.close();

    if (!found) {
    	
    	cout << "\n\n";
        cout << "Student not found." << endl;
        cout << "\n\n";
    }

    cout << "\n";
    system("pause");
    studentmenu(studentId);
}

void admin::viewsubjectgrades(string studentId) {
    system("cls");
    cout << "\n\n";

    ifstream gradeData("student_grades.txt");
    if (!gradeData) {
        cout << "\n\n";
        cout << "UNABLE TO OPEN GRADE FILE!\n\n";
        system("pause");
        studentmenu(studentId);
        return;
    }
	
	readSubjects();
	
    string currentStudentId, subject;
    float grade;
    bool found = false;
    float totalGrades = 0.0;
    int numOfGrades = 0;
	
	cout << endl;
    cout << "+=================View-Student-Grades================+\n";
    cout << "                                                     \n";
    cout << "Student ID: " << studentId << endl;

    cout << "+---------------------------------+\n";
    cout << "|  Subject Code  |     Grade      |\n";
    cout << "+---------------------------------+\n";

    while (gradeData >> currentStudentId >> subject >> grade) {
        if (currentStudentId == studentId) {
            found = true;
            cout << "|\t" << subject << "\t | \t " << grade << "\t  |" << endl;
            totalGrades += grade;
            numOfGrades++;
        }
    }

    gradeData.close();

    if (!found) {
        cout << "No grades found for this student." << endl;
    } else {
        float averageGrade = totalGrades / numOfGrades;
        cout << "+---------------------------------+\n";
        cout << "|     Average    |     " << fixed << setprecision(2) << averageGrade << "\t  |" << endl;
        cout << "+---------------------------------+\n";
    }

    cout << "\n\n";
    system("pause");
    studentmenu(studentId);
}

int main() {
	admin log;
	log.administrator();
	return 0;
}
