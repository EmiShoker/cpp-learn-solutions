// Дата сдачи: 2026-07-17

#include <iostream>
#include <memory>
#include <vector>

using namespace std;

struct Node {
	int data;
	std::shared_ptr<Node> next;

	Node(int d) : data(d), next(nullptr) {}
};


int main() {
	int o;
	const int n = 3;
	std::vector<std::shared_ptr<Node> > nodes;
	nodes.reserve(n);
	for (int i = 1; i <= n; i++) { nodes.push_back(std::shared_ptr<Node>(new Node(i))); }

	for (int i = 0; i < n - 1; i++) { nodes[i]->next = nodes[i + 1]; }

	auto current = nodes.front();
	while (current) {
		cout << "Node: " << current->data << ", Next: " << ((current->next != nullptr)
			                                                    ? to_string(current->next->data)
			                                                    : "null") << endl;
		current = current->next;
	}

	cin >> o;
	if (o >= 0 && o < nodes.size()) {
		if (o > 0) { nodes[o - 1]->next = nodes[o]->next; }
		else if (!nodes.empty()) {
			if (nodes.size() > 1) {
				nodes[0] = nodes[1];
			}
		}
		nodes.erase(nodes.begin() + o);
	}

	cout << "\nAfter deletion:" << endl;
	current = nodes.front();
	while (current) {
		cout << "Node: " << current->data << ", Next: " << ((current->next != nullptr)
			                                                    ? to_string(current->next->data)
			                                                    : "null") << endl;
		current = current->next;
	}
	return 0;
}