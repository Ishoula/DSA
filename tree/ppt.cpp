// ISHIMWE Prince Arnaud
// ISHEMA Shimwa Shoulamite
// IYONEZA Larissa Prisca

#include <iostream>
#include <vector>
using namespace std;

enum NodeType
{
    UNIVERSITY,
    DEPARTMENT,
    COURSE,
    STUDENT
};

struct Node
{
    string name;
    NodeType type;
    vector<Node *> children;
    Node *parent;

    Node(string n, NodeType t)
        : name(n), type(t), parent(nullptr) {}
};

// ================= TREE CLASS =================
class Tree
{
private:
    Node *root;

    bool isValidChild(NodeType parent, NodeType child)
    {
        if (parent == UNIVERSITY && child == DEPARTMENT)
            return true;
        if (parent == DEPARTMENT && child == COURSE)
            return true;
        if (parent == COURSE && child == STUDENT)
            return true;
        return false;
    }

    Node *findHelper(Node *node, const string &name)
    {
        if (!node)
            return nullptr;

        if (node->name == name)
            return node;

        for (Node *child : node->children)
        {
            Node *found = findHelper(child, name);
            if (found)
                return found;
        }

        return nullptr;
    }

    void displayHelper(Node *node, int level)
    {
        if (!node)
            return;

        string types[] = {"UNIVERSITY", "DEPARTMENT", "COURSE", "STUDENT"};

        for (int i = 0; i < level; i++)
            cout << "  ";

        cout << types[node->type] << ": " << node->name << endl;

        for (Node *child : node->children)
            displayHelper(child, level + 1);
    }

    void deleteSubtree(Node *node)
    {
        if (!node)
            return;

        for (Node *child : node->children)
            deleteSubtree(child);

        delete node;
    }

public:
    Tree() : root(nullptr) {}

    Node *getRoot() { return root; }

    Node *find(const string &name) { return findHelper(root, name); }

    void createUniversity(string name)
    {
        if (root)
        {
            cout << "University already exists!\n";
            return;
        }

        root = new Node(name, UNIVERSITY);
        cout << "University created: " << name << endl;
    }

    bool addNode(string parentName, string childName, NodeType childType)
    {
        if (!root)
        {
            cout << "Tree is empty!\n";
            return false;
        }

        Node *parent = findHelper(root, parentName);

        if (!parent)
        {
            cout << "Parent not found!\n";
            return false;
        }

        if (!isValidChild(parent->type, childType))
        {
            cout << "Invalid relationship!\n";
            return false;
        }

        Node *child = new Node(childName, childType);
        child->parent = parent;
        parent->children.push_back(child);

        cout << "Added: " << childName << endl;
        return true;
    }

    // ================= DELETE NODE =================
    bool deleteNode(string name)
    {
        if (!root)
        {
            cout << "Tree is empty!\n";
            return false;
        }

        Node *target = findHelper(root, name);

        if (!target)
        {
            cout << "Node not found!\n";
            return false;
        }

        if (!target->parent)
        {
            cout << "Cannot delete root node!\n";
            return false;
        }

        Node *parent = target->parent;

        // remove from parent's children
        vector<Node *> &siblings = parent->children;

        for (int i = 0; i < siblings.size(); i++)
        {
            if (siblings[i] == target)
            {
                siblings.erase(siblings.begin() + i);
                break;
            }
        }

        deleteSubtree(target);

        cout << "Deleted successfully!\n";
        return true;
    }

    // ================= PRINT FULL PATH =================
    void printPath(string name)
    {
        Node *node = findHelper(root, name);

        if (!node)
        {
            cout << "Node not found!\n";
            return;
        }

        vector<string> path;

        while (node)
        {
            path.push_back(node->name);
            node = node->parent;
        }

        cout << "Path: ";

        for (int i = path.size() - 1; i >= 0; i--)
        {
            cout << path[i];
            if (i != 0)
                cout << " -> ";
        }

        cout << endl;
    }

    void display()
    {
        if (!root)
        {
            cout << "Tree is empty!\n";
            return;
        }

        cout << "\n===== TREE =====\n";
        displayHelper(root, 0);
        cout << "================\n";
    }
};

// ================= CLEAN MENU =================
int main()
{
    Tree tree;

    while (true)
    {
        cout << "\n===== UNIVERSITY TREE SYSTEM =====\n";
        cout << "1. Create University\n";
        cout << "2. Add Department\n";
        cout << "3. Add Course\n";
        cout << "4. Add Student\n";
        cout << "5. Find Node\n";
        cout << "6. Display Tree\n";
        cout << "7. Delete Node\n";
        cout << "8. Print Path\n";
        cout << "9. Exit\n";
        cout << "=================================\n";
        cout << "Choice: ";

        int choice;
        cin >> choice;
        cin.ignore();

        if (choice == 1)
        {
            string name;
            cout << "University name: ";
            getline(cin, name);
            tree.createUniversity(name);
        }

        else if (choice == 2)
        {
            string p, c;
            cout << "University name: ";
            getline(cin, p);
            cout << "Department name: ";
            getline(cin, c);
            tree.addNode(p, c, DEPARTMENT);
        }

        else if (choice == 3)
        {
            string p, c;
            cout << "Department name: ";
            getline(cin, p);
            cout << "Course name: ";
            getline(cin, c);
            tree.addNode(p, c, COURSE);
        }

        else if (choice == 4)
        {
            string p, c;
            cout << "Course name: ";
            getline(cin, p);
            cout << "Student name: ";
            getline(cin, c);
            tree.addNode(p, c, STUDENT);
        }

        else if (choice == 5)
        {
            string name;
            cout << "Node name: ";
            getline(cin, name);

            Node *found = tree.find(name);

            if (found)
                cout << "Found: " << found->name << endl;
            else
                cout << "Not found!\n";
        }

        else if (choice == 6)
        {
            tree.display();
        }

        else if (choice == 7)
        {
            string name;
            cout << "Node to delete: ";
            getline(cin, name);
            tree.deleteNode(name);
        }

        else if (choice == 8)
        {
            string name;
            cout << "Node name: ";
            getline(cin, name);
            tree.printPath(name);
        }

        else if (choice == 9)
        {
            cout << "Goodbye!\n";
            break;
        }

        else
        {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}
