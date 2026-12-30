#include <iostream>
#include <queue>
using namespace std;

queue<string> remove_repeats(queue<string>& entrada){

	queue<string> q;

	while(!entrada.empty()){
		
		string a = entrada.front();

		if(q.empty()){

			q.push(a);

		}

		else if(q.back()!=a){

			q.push(a);
		}
		
		entrada.pop();
	}

	return q;
	
}

/*queue<string> read_queue() {
	queue<string> q;
	string job;
	while (cin >> job) {
		q.push(job);
	}
	return q;
}

void show_queue(queue<string>& q) {
	while (!q.empty()) {
		cout << "<job>" << q.front() << "</job>" << endl;
		q.pop();
	}
}

int main() {
	auto qin = read_queue();
	auto qout = remove_repeats(qin);
	show_queue(qout);
	return 0;
}*/
