#include <bits/stdc++.h>
using namespace std;

enum Share
{
    EXACT,
    PERCENT,
    EQUAL
};

unordered_map<string, Share> sharemap;

class User
{
    string userId;
    string name;
    string email;
    string mobileno;

public:
    User(string uid, string nm, string mail, string mb) : userId(uid), name(nm), email(mail), mobileno(mb) {}

    string getUserId() const { return userId; }

    string getName() const { return name; }

    string getEmail() const { return email; }

    string getMobileno() const { return mobileno; }

    void showBalance()
    {
    }
};


class Account
{
    unordered_map<string, unordered_map<string, double>> balanceMatrix;

public:
    Account() {}

    void createAccount(User *user)
    {
        unordered_map<string, double> m;
        for (auto &user2 : balanceMatrix)
        {
            m.insert({user2.first, 0.0});
            unordered_map<string, double> m1;
            user2.second.insert({user->getUserId(), 0.0});
        }
        balanceMatrix.insert({user->getUserId(), m});
    }

    void fetchSingleBalance(string uid)
    {
        for (auto &user : balanceMatrix[uid])
        {
            if (user.second != 0.0)
                cout << user.first << " owes " << uid << ": " << user.second << endl;
        }

        for (auto &user : balanceMatrix)
        {
            if (user.first != uid)
                if (user.second[uid] != 0.0)
                    cout << uid << " owes " << user.first << ": " << user.second[uid] << endl;
        }
    }

    void fetchAll()
    {
        for (auto &user : balanceMatrix)
        {
            for (auto &user2 : user.second)
                if (user2.second != 0.0)
                    cout << user2.first << " owes " << user.first << ": " << user2.second << endl;
        }
    }

    void addExpense(string uid, unordered_map<string, double> blnc)
    {
        for (auto &user : balanceMatrix[uid])
        {
            double fb = 0.0;
            if (blnc.find(user.first) != blnc.end())
            {
                if (balanceMatrix[user.first][uid] > 0.0)
                {
                    if (blnc[user.first] > balanceMatrix[user.first][uid])
                    {
                        fb = blnc[user.first] - balanceMatrix[user.first][uid];
                        balanceMatrix[user.first][uid] = 0.0;
                    }
                    else
                    {
                        balanceMatrix[user.first][uid] -= blnc[user.first];
                    }
                }
                else
                {
                    fb = blnc[user.first];
                }
            }
            user.second += fb;
        }
    }
};


class Splitwise
{
    vector<User *> usersList;
    Account account;

public:
    Splitwise()
    {
    }

    vector<User *> getUsersList() const { return usersList; }

    void addUser(string name, string mob, string mail)
    {
        User *user = new User("User" + to_string(usersList.size() + 1), name, mail, mob);
        usersList.push_back(user);
        account.createAccount(user);
    }

    void addExpense(string uid, unordered_map<string, double> blnc)
    {
        account.addExpense(uid, blnc);
    }

    void fetchUserBalance(string uid)
    {
        account.fetchSingleBalance(uid);
    }

    void fetchTotalBalance()
    {
        account.fetchAll();
    }
};

class Commands
{
    Splitwise sp;

public:
    Commands()
    {
        sp.addUser("ravi", "1234", "x@m.com");
        sp.addUser("kavi", "1234", "x@m.com");
        sp.addUser("chavi", "1234", "x@m.com");
        sharemap.insert({"EQUAL", EQUAL});
        sharemap.insert({"EXACT", EXACT});
        sharemap.insert({"PERCENT", PERCENT});
    }

    void show(stringstream &ss, string user)
    {
        if (user.size() > 0)
            sp.fetchUserBalance(user);
        else
            sp.fetchTotalBalance();
    }

    void expense(stringstream &ss, string user)
    {
        double amount;
        int totalPeople;
        ss >> amount >> totalPeople;
        vector<string> exp;
        for (int i = 0; i < totalPeople; i++)
        {
            string uid;
            ss >> uid;
            exp.push_back(uid);
        }
        string share;
        ss >> share;
        if (sharemap.find(share) != sharemap.end())
        {
            distributeMoney(sharemap[share], exp, ss, totalPeople, amount, user);
        }
        else
            cout << "Invalid command" << endl;
    }

    void distributeMoney(Share share, vector<string> exp, stringstream &ss, int c, double amount, string uid)
    {
        unordered_map<string, double> xp;
        if (share == EXACT)
        {
            for (int i = 0; i < c; i++)
            {
                double am;
                ss >> am;
                xp.insert({exp[i], am});
            }
        }
        else if (share == PERCENT)
        {
            for (auto &uid : exp)
            {
                double am;
                ss >> am;
                am *= amount / 100;
                xp.insert({uid, am});
            }
        }
        else
        {
            double am = amount / c;
            for (auto &uid : exp)
            {
                xp.insert({uid, am});
            }
        }
        sp.addExpense(uid, xp);
    }
    
    void takeInput()
    {
        string s;
        while (1)
        {
            getline(cin, s);
            if (s == "EXIT")
                break;
            else
            {
                stringstream ss(s);

                string command, user;
                ss >> command >> user;
                if (command == "SHOW")
                {
                    show(ss, user);
                }
                else if (command == "EXPENSE")
                {
                    expense(ss, user);
                }
                else
                {
                    cout << "Invalid command" << endl;
                }
            }
        }
    }
};

int main()
{
    freopen("./split.txt", "r", stdin);
    freopen("./output.txt", "w", stdout);

    Commands coms;
    coms.takeInput();
    return 0;
}