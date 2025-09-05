#include <iostream>
#include <iomanip>
#include <random>,
#include <fstream>
#include <sstream>
#include <string>


using namespace std;
#include "fethidenker_denker_fethi_HW1_stack.h"


int random_range(const int& min, const int& max) {
    static mt19937 generator(time(0));
    uniform_int_distribution<int> distribution(min, max);
    return distribution(generator);
}

string line_create(Node<int> m, const int a, const int b) {

    string line;
    stringstream temp;
    temp << "x=" << a << " y=" << b << " l="<< m.left << " r=" << m.right << " u=" << m.up << " d=" << m.down;
    line = temp.str();
    return line;
}


string direction(Stack<string> x, const int num) {
    string dir;

    for (int i = 0; i < random_range(1, num); i++)
    {
        dir = x.topAndPop();
    }
    x.makeEmpty();
    return dir;
}

void pushDirection(Stack<string> x, Node<int>** m, const int i, const int j, const int rows, const int cols) {
    int counter = 0;
    if (i + 1 <= cols - 1 && m[i + 1][j].visited == false) {
        counter++;
        x.push("l");
    }
    if (i - 1 >= 0 && m[i - 1][j].visited == false) {
        counter++;
        x.push("r");
    }
    if (j + 1 <= rows - 1 && m[i][j + 1].visited == false) {
        counter++;
        x.push("u");
    }
    if (j - 1 >= 0 && m[i][j - 1].visited == false) {
        counter++;
        x.push("d");
    }
}

void fillNode(Node<int>** m, int rows, int cols) {

    for (int j = 0; j < rows; ++j)
    {
        for (int i = 0; i < cols; i++)
        {
            m[i][j].visited = false;
            m[i][j].up = 1;
            m[i][j].down = 1;
            m[i][j].left = 1;
            m[i][j].right = 1;
        }
    }
}

int main() {

    int maze_num, rows, cols;
    Stack<int> x, y;
    cout << "Enter the number of mazes: ";
    cin >> maze_num;
    cout << "Enter the number of rows and columns (M and N): ";
    cin >> rows >> cols;

    Node<int>** m = new Node<int> *[cols];
    for (int i = 0; i < cols; i++)
    {
        m[i] = new Node<int>[rows];
    }

    fillNode(m, rows, cols);

    for (int a = 1; a < maze_num + 1; a++)
    {
        int count = 1;
        int i = 0;
        int j = 0;
        while (count != (rows * cols)) {
            string dir = "";
            Stack<string> d;
            m[i][j].visited = true;
            int counter = 0;

            //pushDirection(x, m, i, j, rows, cols);

            if ((i + 1) <= (cols - 1) && m[i + 1][j].left == 1 && m[i + 1][j].visited == false) {
                counter++;
                d.push("r");
            }
            if ((i - 1) >= 0 && m[i - 1][j].right == 1 && m[i - 1][j].visited == false) {
                counter++;
                d.push("l");
            }
            if ((j + 1) <= (rows - 1) && m[i][j + 1].down == 1 && m[i][j + 1].visited == false) {
                counter++;
                d.push("u");
            }
            if ((j - 1) >= 0 && m[i][j - 1].up == 1 && m[i][j - 1].visited == false) {
                counter++;
                d.push("d");
            }

            if (counter == 0) {

                i = x.topAndPop();
                j = y.topAndPop();
            }
            else {
                dir = direction(d, counter);
            }
            
            if (dir == "r") {
                m[i][j].right = 0;
                x.push(i);
                y.push(j);
                i++;
                m[i][j].left = 0;
                count++;

            }
            if (dir == "l") {
                m[i][j].left = 0;
                x.push(i);
                y.push(j);
                i--;
                m[i][j].right = 0;
                count++;
            }
            if (dir == "u") {
                m[i][j].up = 0;
                x.push(i);
                y.push(j);
                j++;
                m[i][j].down = 0;
                count++;
            }
            if (dir == "d") {
                m[i][j].down = 0;
                x.push(i);
                y.push(j);
                j--;
                m[i][j].up = 0;
                count++;
            }
        }
        string filename = "";
        string line = "";
        stringstream id, rw, cl;
        id << a;
        rw << rows;
        cl << cols;

        filename = "maze_" + id.str() + ".txt";
        ofstream file(filename);
        line = rw.str() + " " + cl.str();
        file << line << endl;

        for (int r = 0; r < rows; r++)
        {
            for (int c = 0; c < cols; c++) {
                stringstream temp;
                line = "";
                temp << r;
                line += r;

                line = line_create(m[c][r], c, r);
                file << line << endl;
            }
        }
        fillNode(m, rows, cols);
    }

    int id_num, start_x, start_y, end_x, end_y;
    cout << "All mazes are generated." << endl << endl;
    cout << "Enter a maze ID between 1 to " << maze_num << " inclusive to find a path: ";
    cin >> id_num;
    cout << "Enter x and y coordinates of the entry points (x,y) or (column,row): ";
    cin >> start_x >> start_y;
    cout << "Enter x and y coordinates of the exit points(x, y) or (column, row): ";
    cin >> end_x >> end_y;

    string filename = "";
    stringstream id;
    id << id_num;
    filename = "maze_" + id.str() + ".txt";

    ifstream myfile;
    myfile.open(filename);

    int row, col, i, j;
    string line;
    getline(myfile, line);
    istringstream iss(line);
    iss >> row >> col;

    Node<int>** new_m = new Node<int> *[col];
    for (int z = 0; z < col; z++)
    {
        new_m[z] = new Node<int>[row];
    }
    fillNode(new_m, row, col);

    Stack<int> create;
    while (getline(myfile, line))
    {
        string part, part2;
        int p, i, j;
        istringstream iss(line);
        iss >> part >> part2;
        //part = part.at(2);
        //part2 = part2.at(2);
        int n = part.length();
        part = part.substr(part.length() - (n - 2));
        n = part2.length();
        part2 = part2.substr(part2.length() - (n - 2));

        istringstream s_x(part);
        s_x >> p;
        create.push(p);
        i = create.topAndPop();

        istringstream s_y(part2);
        s_y >> p;
        create.push(p);
        j = create.topAndPop();

        for (int b = 0; b < 4; b++)
        {
            iss >> part;
            part = part.at(2);
            istringstream s(part);
            s >> p;
            create.push(p);
        }
        new_m[i][j].down = create.topAndPop();
        new_m[i][j].up = create.topAndPop();
        new_m[i][j].right = create.topAndPop();
        new_m[i][j].left = create.topAndPop();
        new_m[i][j].visited = false;
    }
    
    
    myfile.close();
    
    Stack<int> x_end, y_end;
    i = end_x;
    j = end_y;
    int last_x = end_x;
    int last_y = end_y;
    
    end_x = start_x;
    end_y = start_y;
    x_end.push(i);
    y_end.push(j);
    while (i != end_x || j != end_y) {
        int xt = i;
        int yt = j;
        string dir = "";
        Stack<string> d;
        new_m[i][j].visited = true;
        int counter = 0;


        if (new_m[i][j].right == 0 && new_m[i + 1][j].visited == false) {
            counter++;
            d.push("r");
        }
        if (new_m[i][j].left == 0 && new_m[i - 1][j].visited == false) {
            counter++;
            d.push("l");
        }
        if (new_m[i][j].up == 0 && new_m[i][j + 1].visited == false) {
            counter++;
            d.push("u");
        }
        if (new_m[i][j].down == 0 && new_m[i][j - 1].visited == false) {
            counter++;
            d.push("d");
        }
        i = xt;
        j = yt;
        if (counter == 0) {

            i = x_end.topAndPop();
            j = y_end.topAndPop();
        }
        else {
            dir = direction(d, counter);

            if (dir == "r") {
                i++;
                x_end.push(i);
                y_end.push(j);

            }
            if (dir == "l") {
                i--;
                x_end.push(i);
                y_end.push(j);

            }
            if (dir == "u") {
                j++;
                x_end.push(i);
                y_end.push(j);

            }
            if (dir == "d") {
                j--;
                x_end.push(i);
                y_end.push(j);

            }
        }
        
    }
    x_end.push(end_x);
    y_end.push(end_y);
    string filename2 = "";
    stringstream id2, st_x, st_y, ed_x, ed_y;
    id2 << id_num;
    st_x << start_x;
    st_y << start_y;
    ed_x << last_x;
    ed_y << last_y;

    string last_line = "";
    filename2 = "maze_" + id.str() +"_path_" + st_x.str() + "_" + st_y.str() + "_" + ed_x.str() + "_" + ed_y.str() + ".txt";
    ofstream file(filename2);
    while (!x_end.isEmpty())
    {
        string line2 = "";
        stringstream lastx, lasty;
        line = "";
        lastx << x_end.topAndPop();
        lasty << y_end.topAndPop();
        
        line = lastx.str() + " " + lasty.str();
        
        if (line != last_line) {
            last_line = line;
            file << line << endl;

        }
        
    }
    


    

    return 0;
}