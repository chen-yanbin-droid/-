//                                【序列容器】
//		【vector】
//#include<iostream>
//#include<vector> 
//#include<algorithm>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	//	【定义初始化——构造】
//	/*vector<int> s{1, 2, 3, 4, 5, 6, 7, 8, 9, 0};
//
//	//某处的元素删除之后，元素后面的元素会自动向前移动，导致原来的【下标对应的元素集体向前移动一位】
//	s.pop_back();
//	for (int i = 0; i < (int)s.size(); i++) {
//		cout << i << " : " << s[i];
//		cout << '\n';
//	}
//	cout << '\n';
//
//	s.erase(s.begin() + 1);//用迭代器删除【特定的元素】
//	for (int i = 0; i < (int)s.size(); i++) {// i 的上界要用【(int)s.size()存储，会根据数组实际的元素数量来改变成对应的数值】，防止由于元素的删除等等操作导致的元素个数减少，使得程序出现【越界】问题
//		cout << i << " : " << s[i];
//		cout << '\n';
//	}
//	cout << '\n';
//
//	vector<int> c(s.begin(), s.end() - 1);//s总共7个数子，s.end()指向无定义，s.end() - 1指向s[6]【前提是s不能是空集合】， s.begin()指向s[0]；  【完成后的c相比于s仅仅是少了最后的一个元素】
//	for (int i = 0; i < (int)c.size(); i++) {
//		cout << i << " : " << c[i];
//		cout << '\n';
//	}
//	cout << '\n';
//
//	vector<int> f(move(c));//移动构造【要求：c不是const】,如果c为const，那么可能会改变为【拷贝构造】vector<int> l(c);
//	for (int i = 0; i < (int)f.size(); i++) {
//		cout << i << " : " << f[i];
//		cout << '\n';
//	}
//	cout << '\n';
//
//	int arr[] = { 2, 46, 5, 5, 7 };
//	vector<int> m(arr, arr + 5);//从【数组进行构造】
//	for (auto q : m) {
//		cout << q << ' ';  // 结果是  2 46 5 5 7
//	}
//	cout << '\n';
//	*/
//
//	//    【容量】
//	/*vector<int> s(3, 9);
//	s.reserve(20);//预分配内存，不会改变元素数量
//	cout << s.size() << ' ' << s.capacity() << '\n';
//	s.shrink_to_fit();// 请求把【capacity降到size】,非强制  ##【仅仅作用于本轮】
//	cout << s.size() << ' ' << s.capacity() << '\n';
//	s.clear();//  szie变为0， capacity不变
//	cout << s.size() << ' ' << s.capacity() << '\n';
//	s.resize(10, 32);//s.resize(m, n) 如果m<s.size(),【按照下标从大到小删除s中下标>= m的元素】；如果m>s.size(),【在容器末尾处用32补足元素个数】
//	cout << s.size() << ' ' << s.capacity() << '\n'; 
//	*/
//
//	/*		//	【元素访问】
//	vector<int> s{ 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
//	s.insert(s.begin() + 3, 86);//下标为3处添加86，之后元素整体后移，容器自动扩容
//	for (auto q : s) cout << q << ' ';
//	cout << '\n';
//
//	s.erase(s.begin() + 2);//删除下标为2的元素
//	for (auto q : s) cout << q << ' ';
//	cout << '\n';
//
//	//s.erase(remove_if(s.begin(), s.end(), [](int x) {return x % 2 == 0;}), s.end());//移动对应【偶数元素】到容器尾部未指定区域，删除所有的偶数
//	s.erase(remove(s.begin(), s.end(), 6), s.end());//删除所有的6
//	for (auto q : s) cout << q << ' ';
//	cout << '\n';
//
//	//s.emplace_back(3);  //在末尾原地构造一个3，在vector里面和push_back的作用效果相同；	主要作用【避免额外临时对象】
//	//push_back在容器内存不足时会使得容器扩容，导致迭代器全部失效，  循环里保存迭代器的时候，为了避免【多次重新获取迭代器】， 先用reserve获取足够的容量
//
//	//swap(s[2], s[3]);// 交换s[2]和s[3]的元素
//	//v.assign(5, 3);//重新定义v这个数组
//	//v.assign({ 1,2,3,54,54567,5,7 });//直接指定一组元素
//	//b.assign(v.begin(), v.begin() + 4);//取出v数组里面下表为0~3的元素定义为b数组
//
//	//sort(s.begin(), s.end());
// 
//	//	【释放内存】
//	//m.clear();              // 清空元素，外层 capacity 保留
//	
//	//m.clear();
//	//m.shrink_to_fit();      // 清空并请求释放外层 capacity，非强制
//
//	//vector<vector<int>>().swap(m);  // 强制交换为空，释放外层容量
//
//	//     如果只想清空但以后还要复用容量，用 m.clear()；如果想彻底释放内存，用 swap 更可靠。若只想释放每个内层 vector<int> 的容量
//	// 但保留外层结构，可以：for (auto& v : m) { vector<int>().swap(v); }	
//	*/
//	
//
//
//	//	【】二维容器
//	//vector<vector<int>> t{ { 1, 2 },{ 3, 4, 5 } };     // 锯齿状；		【二维容器每一个元素就是一个一行的一维容器】
//	//for (auto& row : t) {
//	//	for (int x : row) cout << x << ' ';
//	//	cout << '\n';
//	//}
//	//cout << "rows=" << t.size() << " row1.size=" << t[1].size() << "\n";
//	//t[0].push_back(9);
//	//cout << "t[0].size=" << t[0].size() << "\n";
//
//
//
//	return 0;
//}


//		【】array:固定大小的数组
#include<iostream>
#include<array>
//#include<algorithm>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	array<int, 5> a{ 5, 3, 1, 4, 2 }, b;
//	cout << a.size() << ' ' << a.front() << ' ' << a.back() << '\n';
//	sort(a.begin(), a.end());
//	
//	for (int x : a) cout << x << '\n';//访问迭代器
//
//	auto [mn, mx] = minmax_element(a.begin(), a.end());
//	cout << *mn << ' ' << *mx << '\n';// *mn和*mx分别是数组a的最小值和最大值
//
//	//a.swap(b);//只有T（数据类型）,N（数组长度）都相同才能够进行替换  前提【swap是他的  成员函数】
//	using std::swap;   swap(a, b);       // 【通用 swap idio】
//	for (int y : b) cout << y << '\n';
//
//	//	【swap交换的两个数组的元素不能够有【区间重叠】,元素是否相同不会有任何影响】
//	//std::swap_ranges(first1, last1, first2) 要求第二段至少有和第一段同样多的元素
//	array<int, 4> c{ 7, 8, 9, 10 };
//	swap_ranges(c.begin(), c.end(), b.begin());//b的【一段和c等长度】的元素和c进行元素交换
//	//swap_ranges(c.begin(), c.begin() + 2, c.begin() + 1);// [c[0],c[2])和[c[1], c[3])
//	for (int y : c) cout << y << '\n';
//	for (int y : b) cout << y << '\n';
//
//	array<int, 5> l{ 5, 3, 1, 4, 2 };
//	cout << sizeof(l) << '\n';// 结果为20——【sizeof(int) == 4】，且 std::array<int, 5> 内联存储 5 个 int、无额外容量或动态开销，所以 sizeof(a) == 5 * sizeof(int) == sizeof(int) * 5 == 20 字节
//
//	return 0;
//}


//		【】deque——不会像queue,priority_queue一样【堆顶是最大值】
#include<iostream> 
#include<queue>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	deque<int> dp{ 2, 3 };
	dp.push_back(0);
	dp.push_front(10);
	dp.insert(dp.begin() + 1, 1);
	dp.emplace_back(5);
	for (auto q : dp) {
		cout << q << ' ';
	}
	cout << '\n';
	
	return 0;
}