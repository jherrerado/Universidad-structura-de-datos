/*
    =========================================================
    FAMILY TREE MANAGEMENT SYSTEM
    Data Structures and Algorithms
    =========================================================

    This program represents a family tree using
    a general tree structure.

    Features:
    - Create a family tree
    - Add family relationships
    - Display the family tree
    - Show a predefined example
    - Prevent duplicate members
    - Release memory correctly

    =========================================================
    TIME COMPLEXITY
    =========================================================

    Search Person: O(n)
    Insert Relationship: O(n)
    Display Tree: O(n)
    Delete Tree: O(n)

    =========================================================
*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

/*
    =========================================================
    CLASS PERSON
    =========================================================
*/
class Person
{
private:

    string name;
    vector<Person*> children;

public:

    Person(string name)
    {
        this->name = name;
    }

    string getName() const
    {
        return name;
    }

    vector<Person*>& getChildren()
    {
        return children;
    }

    void addChild(Person* child)
    {
        children.push_back(child);
    }
};

/*
    =========================================================
    CLASS FAMILY TREE
    =========================================================
*/
class FamilyTree
{
private:

    Person* root;

    /*
        =====================================================
        SEARCH PERSON
        Complexity: O(n)
        =====================================================
    */
    Person* search(
        Person* node,
        const string& name)
    {
        if(node == NULL)
        {
            return NULL;
        }

        if(node->getName() == name)
        {
            return node;
        }

        for(Person* child : node->getChildren())
        {
            Person* found =
                search(child, name);

            if(found != NULL)
            {
                return found;
            }
        }

        return NULL;
    }

    /*
        =====================================================
        DISPLAY TREE RECURSIVELY
        Complexity: O(n)
        =====================================================
    */
    void displayRecursive(
        Person* node,
        string prefix,
        bool isLast)
    {
        if(node == NULL)
        {
            return;
        }

        cout << prefix;

        if(prefix != "")
        {
            cout << "+-- ";
        }

        cout << node->getName() << endl;

        int totalChildren =
            node->getChildren().size();

        for(int i = 0;
            i < totalChildren;
            i++)
        {
            bool lastChild =
                (i == totalChildren - 1);

            string newPrefix;

            if(prefix == "")
            {
                newPrefix = "|   ";
            }
            else
            {
                if(isLast)
                {
                    newPrefix =
                        prefix + "    ";
                }
                else
                {
                    newPrefix =
                        prefix + "|   ";
                }
            }

            displayRecursive(
                node->getChildren()[i],
                newPrefix,
                lastChild
            );
        }
    }

    /*
        =====================================================
        DELETE TREE RECURSIVELY
        Complexity: O(n)
        =====================================================
    */
    void deleteTree(Person* node)
    {
        if(node == NULL)
        {
            return;
        }

        for(Person* child : node->getChildren())
        {
            deleteTree(child);
        }

        delete node;
    }

public:

    /*
        =====================================================
        CONSTRUCTOR
        =====================================================
    */
    FamilyTree()
    {
        root = NULL;
    }

    /*
        =====================================================
        CREATE ROOT
        =====================================================
    */
    void createRoot(string name)
    {
        if(name.empty())
        {
            cout << "\nName cannot be empty.\n";
            return;
        }

        if(root != NULL)
        {
            cout << "\nThe family has already been created.\n";
            return;
        }

        root = new Person(name);

        cout << "\nFamily created successfully.\n";
    }

    /*
        =====================================================
        INSERT RELATIONSHIP
        Complexity: O(n)
        =====================================================
    */
    void insertRelationship(
        string parent,
        string child)
    {
        if(root == NULL)
        {
            cout << "\nYou must create a family first.\n";
            return;
        }

        if(child.empty())
        {
            cout << "\nChild name cannot be empty.\n";
            return;
        }

        Person* parentNode =
            search(root, parent);

        if(parentNode == NULL)
        {
            cout << "\nPerson not found: "
                 << parent << endl;

            return;
        }

        /*
            Prevent duplicate children
        */
        for(Person* childNode :
            parentNode->getChildren())
        {
            if(childNode->getName() == child)
            {
                cout << "\nThis family member already exists.\n";
                return;
            }
        }

        parentNode->addChild(
            new Person(child)
        );

        cout << "\nFamily member added successfully.\n";
    }

    /*
        =====================================================
        DISPLAY TREE
        =====================================================
    */
    void displayTree()
    {
        if(root == NULL)
        {
            cout << "\nNo family has been created.\n";
            return;
        }

        cout << "\n";
        cout << "==================================" << endl;
        cout << "          FAMILY TREE" << endl;
        cout << "==================================" << endl;
        cout << endl;

        displayRecursive(
            root,
            "",
            true
        );
    }

    /*
        =====================================================
        DESTRUCTOR
        =====================================================
    */
    ~FamilyTree()
    {
        deleteTree(root);
    }
};

/*
    =========================================================
    SHOW EXAMPLE
    =========================================================
*/
void showExample()
{
    cout << "\n";
    cout << "==================================" << endl;
    cout << "      FAMILY TREE EXAMPLE" << endl;
    cout << "==================================" << endl;
    cout << endl;

    cout << "John Smith" << endl;
    cout << "|" << endl;
    cout << "+-- Michael Smith" << endl;
    cout << "|   |" << endl;
    cout << "|   +-- Peter Smith" << endl;
    cout << "|   |" << endl;
    cout << "|   +-- Anna Smith" << endl;
    cout << "|" << endl;
    cout << "+-- Mary Smith" << endl;
    cout << "|   |" << endl;
    cout << "|   +-- David Smith" << endl;
    cout << "|   |" << endl;
    cout << "|   +-- Sophia Smith" << endl;
    cout << "|" << endl;
    cout << "+-- Robert Smith" << endl;
    cout << "    |" << endl;
    cout << "    +-- James Smith" << endl;
    cout << "    |" << endl;
    cout << "    +-- Emma Smith" << endl;
}

/*
    =========================================================
    MAIN
    =========================================================
*/
int main()
{
    FamilyTree family;

    int option;

    do
    {
        cout << "\n";
        cout << "==================================" << endl;
        cout << "           MAIN MENU" << endl;
        cout << "==================================" << endl;

        cout << "1. Create Family" << endl;
        cout << "2. Add Family Member" << endl;
        cout << "3. Display Family Tree" << endl;
        cout << "4. Show Example" << endl;
        cout << "0. Exit" << endl;

        cout << "\nSelect an option: ";
        cin >> option;

        cin.ignore();

        switch(option)
        {
            case 1:
            {
                string rootName;

                cout << "\nEnter grandparent/root name: ";
                getline(cin, rootName);

                family.createRoot(rootName);

                break;
            }

            case 2:
            {
                string parent;
                string child;

                cout << "\nEnter parent name: ";
                getline(cin, parent);

                cout << "Enter child name: ";
                getline(cin, child);

                family.insertRelationship(
                    parent,
                    child
                );

                break;
            }

            case 3:
            {
                family.displayTree();
                break;
            }

            case 4:
            {
                showExample();
                break;
            }

            case 0:
            {
                cout << "\nProgram terminated.\n";
                break;
            }

            default:
            {
                cout << "\nInvalid option.\n";
            }
        }

    } while(option != 0);

    return 0;
}