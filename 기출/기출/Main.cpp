/*
일반적으로 두 선분이 이루는 각도는 한 바퀴를 360도로 하여 표현합니다.따라서 각도에 360의 배수를 더하거나 빼더라도 같은 각을 의미합니다.예를 들면, 30도와 390도는 같은 각도입니다.
주어진 코드는 각도를 나타내는 두 정수 angle1과 angle2가 주어질 때, 이 두 각의 합을 0도 이상 360도 미만으로 출력하는 코드입니다.코드가 올바르게 작동하도록 한 줄을 수정해 주세요.
*/

/*
내 풀이 : 나는 삼항 연산자를 통해 360보다 작으면 angle1-360를 해서 -가 나오게 하고 다시 angle1과 2에 넣고, 아니면 angle1 - 360*(angle1/360)을 해서 360을 몇번 곱하는 지 생각후 angle1에 빼고 angle1에 다시 넣으려 했다.
*/

//하지만 답이 아니였다.
#include <iostream>
using namespace std;

int main(void) {
	int angle1;
	int angle2;
	cin >> angle1 >> angle2;
	angle1 = (angle1 < 360) ? (angle1 = angle1-360) : (angle1-360*(angle1/360)); angle2 = (angle2 < 360) ? (angle2 = angle2 - 360) : (angle2 - 360 * (angle2 / 360)); // 한줄로 써야 함
	int sum_angle = angle1 + angle2;
	cout << angle1 << endl;
	cout << angle2 << endl;
	cout << sum_angle << endl;
	return 0;
}