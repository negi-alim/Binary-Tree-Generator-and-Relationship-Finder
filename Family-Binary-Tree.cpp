
#include <iostream>
#include <string>
using namespace std;

class Tree {
private:
    int currentParentIndex = -1;
    int nodeCount = 0;

public:
    char nodes[100];

    // Get exactly one character from the user.
    char getCharacter(string message) {
        string input;

        while (true) {
            cout << message;
            cin >> input;

            if (input.length() == 1) {
                return input[0];
            }

            cout << "Invalid input! Please enter exactly one character.\n";
        }
    }

    void tree_maker1(char value) {
        nodes[nodeCount] = value;
        nodeCount++;
    }

    char tree_maker2() {
        currentParentIndex++;
        return nodes[currentParentIndex];
    }

    int members_num(int height) {
        int totalNodeCount = 1;

        for (int i = 0; i < height; i++) {
            totalNodeCount = totalNodeCount * 2;
        }

        totalNodeCount--;

        return totalNodeCount;
    }

    int tree_maker3(int totalNodeCount) {
        if (totalNodeCount == nodeCount) {
            return 1;
        }
        else
            return 0;
    }

    void print_tree(int height) {
        int levelNodeCount = 1;
        int nodeIndex = 0;
        int spacing, i, j, k, m;

        // Calculate the initial spacing required to display the tree.
        for (i = 0, k = 1; i <= height; k = k * 2, i++);

        k--;
        spacing = k / 2;

        // Print each level of the tree.
        for (i = 0; i < height; i++) {

            for (m = 0; m < spacing; m++) {
                cout << " ";
            }

            for (j = 0; j < levelNodeCount; j++) {

                cout << nodes[nodeIndex];

                if (nodeIndex != 0) {
                    for (m = 0; m < k; m++) {
                        cout << " ";
                    }
                }

                nodeIndex++;
            }

            cout << "\n";

            k = k / 2;
            spacing = k / 2;
            levelNodeCount = levelNodeCount * 2;

            for (m = 0; m < spacing; m++) {
                cout << " ";
            }

            // Print the branches connecting the current level to the next level.
            for (j = 0; j < levelNodeCount; j++) {

                if (j % 2 == 0)
                    cout << "/";
                else
                    cout << "\\";

                for (m = 0; m < k; m++) {
                    cout << " ";
                }
            }

            cout << "\n";
        }
    }

    void relatives(char selectedNode) {
        int nodeIndex, currentIndex;
        int descendantsQueue[100];
        int front = 0, rear = 0;

        // Find the position of the selected node.
        for (nodeIndex = 0; nodeIndex < nodeCount; nodeIndex++) {
            if (nodes[nodeIndex] == selectedNode) {
                break;
            }
        }

        // Check whether the selected node exists in the tree.
        if (nodeIndex == nodeCount) {
            cout << "\nError: The selected node was not found in the tree.\n";
            return;
        }

        // Find all descendants using a queue-based traversal.
        cout << "\nDescendants: ";

        descendantsQueue[rear++] = nodeIndex;

        while (front < rear) {
            currentIndex = descendantsQueue[front++];

            int leftChildIndex = currentIndex * 2 + 1;
            int rightChildIndex = currentIndex * 2 + 2;

            if (leftChildIndex < nodeCount) {
                descendantsQueue[rear++] = leftChildIndex;

                if (nodes[leftChildIndex] != '-') {
                    cout << nodes[leftChildIndex] << ",";
                }
            }

            if (rightChildIndex < nodeCount) {
                descendantsQueue[rear++] = rightChildIndex;

                if (nodes[rightChildIndex] != '-') {
                    cout << nodes[rightChildIndex] << ",";
                }
            }
        }

        // Find and display the ancestors of the selected node.
        cout << "\nAncestors: ";

        if (nodeIndex != 0) {

            for (currentIndex = nodeIndex; currentIndex > 0;) {

                if (currentIndex % 2 == 0) {
                    currentIndex = currentIndex / 2 - 1;
                }
                else {
                    currentIndex = currentIndex / 2;
                }

                if (nodes[currentIndex] != '-') {
                    cout << nodes[currentIndex] << ",";
                }
            }
        }

        // Find and display the sibling of the selected node.
        cout << "\nSiblings: ";

        if (nodeIndex > 0) {

            int siblingIndex;

            if (nodeIndex % 2 == 0)
                siblingIndex = nodeIndex - 1;
            else
                siblingIndex = nodeIndex + 1;

            if (siblingIndex < nodeCount && nodes[siblingIndex] != '-') {
                cout << nodes[siblingIndex] << ",";
            }
        }

        // Find and display the cousins of the selected node.
        cout << "\nCousins: ";

        if (nodeIndex != 0) {

            currentIndex = nodeIndex;

            if (currentIndex % 2 == 0) {
                currentIndex = currentIndex / 2 - 1;
            }
            else {
                currentIndex = currentIndex / 2;
            }

            if (currentIndex % 2 == 0 && currentIndex != 0)
                currentIndex--;
            else if (currentIndex % 2 == 1)
                currentIndex++;

            if (currentIndex != 0) {

                currentIndex = currentIndex * 2 + 1;

                if (currentIndex < nodeCount && nodes[currentIndex] != '-') {
                    cout << nodes[currentIndex] << ",";
                }

                currentIndex++;

                if (currentIndex < nodeCount && nodes[currentIndex] != '-') {
                    cout << nodes[currentIndex] << ",";
                }
            }
        }

        cout << "\n";
    }
};

int main() {
    char value, currentNode;
    int totalNodeCount, height;
    string yesNo;

    Tree treeObject;

    cout << "====================================\n";
    cout << "       BINARY TREE GENERATOR\n";
    cout << "====================================\n";

    // Get the desired height of the binary tree.
    cout << "\nEnter the height of the tree (1-6): ";
    cin >> height;
    

    while (height < 1 || height > 6) {
        cout << "Invalid height! Please enter a value between 1 and 6: ";
        cin >> height;
    }

    totalNodeCount = treeObject.members_num(height);

    cout << "\nThe tree can contain up to "
         << totalNodeCount << " nodes.\n";

    // Get the root node.
    value = treeObject.getCharacter("\nEnter the name of the root node: ");

    treeObject.tree_maker1(value);

    currentNode = treeObject.tree_maker2();

    // Build the binary tree level by level.
    while (treeObject.tree_maker3(totalNodeCount) == 0) {

        cout << "\nDoes node '" << currentNode
             << "' have a left child? (yes/no): ";

        cin >> yesNo;

        while (yesNo != "yes" && yesNo != "no") {
            cout << "Invalid input! Please enter yes or no: ";
            cin >> yesNo;
        }

        if (yesNo == "yes") {
            value = treeObject.getCharacter("Enter the name of the left child: ");
        }
        else {
            value = '-';
        }

        treeObject.tree_maker1(value);

        if (treeObject.tree_maker3(totalNodeCount) == 1) {
            break;
        }

        cout << "Does node '" << currentNode
             << "' have a right child? (yes/no): ";

        cin >> yesNo;

        while (yesNo != "yes" && yesNo != "no") {
            cout << "Invalid input! Please enter yes or no: ";
            cin >> yesNo;
        }

        if (yesNo == "yes") {
            value = treeObject.getCharacter("Enter the name of the right child: ");
        }
        else {
            value = '-';
        }

        treeObject.tree_maker1(value);

        if (treeObject.tree_maker3(totalNodeCount) == 1) {
            break;
        }

        currentNode = treeObject.tree_maker2();

        // Skip empty nodes and their children.
        while (currentNode == '-') {

            value = '-';

            treeObject.tree_maker1(value);

            if (treeObject.tree_maker3(totalNodeCount) == 1) {
                break;
            }

            treeObject.tree_maker1(value);

            if (treeObject.tree_maker3(totalNodeCount) == 1) {
                break;
            }

            currentNode = treeObject.tree_maker2();
        }
    }

    // Display the completed binary tree.
    cout << "\n====================================\n";
    cout << "          YOUR BINARY TREE\n";
    cout << "====================================\n\n";

    treeObject.print_tree(height);

    // Get a node and display its relationships.
    cout << "\n====================================\n";
    cout << "         NODE RELATIONSHIPS\n";
    cout << "====================================\n";

    char selectedNode = treeObject.getCharacter(
        "\nEnter the name of the node whose relationships you want to explore: "
    );

    treeObject.relatives(selectedNode);

    cout << "\n====================================\n";
    cout << "          PROGRAM FINISHED\n";
    cout << "====================================\n";

    return 0;
}
