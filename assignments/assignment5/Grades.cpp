#include <iostream>

using namespace std;

class Grade {
	public:
		string grade;
		Grade(char x){
			grade = x;
		}

	void getByPercent(int percent){
		char grade = null;
		if(percent < 60){
			grade = 'D';
		}else if (percent > 60 & percent < 73){
			grade = 'C';
		}esle if (percent > 73 &:wq
		printf("", percent, );
	}
}

int main() {
	Grade g;
	int percent;
	
	printf("Enter two grades separated by a space. Use a percentage for the first and letter for the second: ");
	scanf("%d", &percent;);
	scanf("\n");
	
	g.setByPercent(percent);
	g.print();
	
	g.setByLetter(getchar());
	g.print();

	return 0;
}
