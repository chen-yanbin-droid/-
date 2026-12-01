//							【】链表与字符串
//		【】list
//#include<iostream>
//#include<list> 
//#include<iterator>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	//		【基本的增删改查】
//	/*list<int> l{3, 1, 4, 1, 5};
//	l.push_back(0);
//	l.push_front(10);
//	l.pop_back();
//	l.pop_front();
//	l.insert(next(l.begin(), 2), 67);//list不支持【l.beginb() + 1】这种运算方式
//	l.sort();//稳定【从小到大】排序
//	for (int x : l) cout << x << ' ';
//	cout << '\n';
//
//	l.unique();//只删除【相邻重复元素】
//	for (int x : l) cout << x << ' ';
//	cout << '\n';
//
//	l.reverse();//【整个数组翻转过来】
//	for (int x : l) cout << x << ' ';
//	cout << '\n';
//
//	l.erase(next(l.begin(), 2));//erase只会删除【特定的元素】
//	l.remove(6);//  remove只能够删除l中的所有为6的元素，不能访问【迭代器】
//	for (int x : l) cout << x << ' ';
//	cout << '\n';
//
//	l.remove_if([](int x) {return x % 2 == 0;});// 删除【所有的偶数】
//
//	list<int> s;
//	s.assign(6, *l.begin());//重构成6个*l.begin();
//	s.assign(l.begin(), l.end());//s数组中会含有l中的【全部元素】
//	for (auto q : s) cout << q << ' ';
//	cout << '\n';
//	s.assign(s.begin(), next(s.begin(), 4));// 取出前4个元素
//	*/
//
//	//		【】splice：拼接
//	/*list<int> a{1, 2, 3}, b{10, 20, 30};
//	auto it = next(a.begin(), 1);// 等级于auto it = a.begin();   it++;【it += 2;这种写法是完全错误的】
//	a.splice(it, b);// 把b整体移动到it指向的位置，原来it指向的元素位置以及之后的位置自动后移
//	for (auto q : a) cout << q << ' ';
//	cout << '\n';
//	cout << b.size() << '\n'; //结果是0；【被移动后的b中的所有元素都来到a之中】
//
//	list<int> c{ 12, 4356, 6 };
//	//a.splice(a.end(), c, next(c.begin(), 1));//移动c中【特定的元素】到a之中
//	//a.splice(a.end(), c, c.begin(), prev(c.end()));//c 除最后一个元素外的所有元素到 a 末尾
//	a.splice(a.end(), c, c.begin(), next(c.begin(), 2));
//	for (auto q : a) cout << q << ' ';
//	cout << '\n';
//	*/
//
//
//	//		【】merge合并两个【有序】链表
//	list<int> a{ 1, 3, 5, 9 }, b{ 2, 4, 6, 8, 0 };
//	a.merge(b);
//	for (auto q : a) cout << q << ' ';//两个有序链表整合之后的链表依旧【有序】
//	cout << '\n' << b.size() << '\n';// b被整合之后b中就没有元素了
//	
//	list<int> c{ 1, 2, 2 }, d{ 2, 3 };
//	c.merge(d); //含有相同元素的两个链表交换之后相同元素【保持原有的相对顺序】，就是说c中的重复元素在d中重复元素的前面
//	return 0;
//}


//			【】forword_list
//#include<iostream>
//#include<forward_list>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	
//	forward_list<int> fl{ 1, 2, 3, 5, 5, 5, 6 };
//	fl.push_front(0);//没有push_back,pop_back
//	fl.insert_after(fl.begin(), 66);//在迭代器对应位置的后面加上相应的元素
//	for (auto q : fl) cout << q << ' ';
//	cout << '\n';
//
//	fl.remove(2);
//	fl.remove_if([](int x) {return x > 5;});
//	for (auto q : fl) cout << q << ' ';
//	cout << '\n';
//
//	fl.sort();
//	fl.reverse();
//	fl.unique();
//	for (auto q : fl) cout << q << ' ';
//	cout << '\n';
//	cout << fl.empty() << ' ' << (fl.max_size() > 0) << '\n' << *fl.begin() << '\n';
//
//
//	fl.erase_after(fl.begin(), next(fl.begin(), 4));//【】###这个区间遵循左开右开的原则
//	fl.erase_after(fl.before_begin(), next(fl.begin(), 4));//相比于上一行多【删除首个元素】		fl.before_begin()表示【首元素之前的迭代器】
//	for (auto q : fl) cout << q << ' ';
//	cout << '\n';
//	return 0;
//}


//		【】string
#include<iostream>
#include<string> 
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	//	【】构造，访问
	/*string s = "Hello";
	s += ", World";
	s.push_back('!');
	cout << s.size() << '\n';//这类数组元素的末尾没有'\0'
	cout << s << ' ' << s.substr(7, 5) << ' ' << s.find("World"); //s中存在"World"这个连续的字符穿2时，【返回第一个"World"首个字符代表的下标】；找不到时，【返回string::npos】
	cout << '\n';

	cout << s.rfind('l') << ' ' << s.find_first_of("aeiou") << '\n';//rfind——查找字符 'l' 【最后一次出现】的位置；找不到返回 std::string::npos；		find_first_of——s 中【第一个属于 a/e/i/o/u 【之一】的字符位置】；找不到返回 std::string::npos
	//s.find_first_not_of(" \n\t\r")//    find_first_not_of——找到【第一个字符不在给定集合里面的【位置】】##常用来跳过字符


	s.replace(7, 5, "STL");//将原数组s中【下标为7，长度为5】的字符串替换为"STL"
	cout << s << '\n';

	s.insert(5, " there");//以下几个操作都是按照数组的【下标】进行
	s.append("Cfg");// append——【在数组的末尾加上一段字符串】
	//string wo = "fsfdhg";
	//s.append(wo, 2, 3);//末尾追加wo的【下标从2~4的元素】
	cout << s << '\n';

	s.erase(5, 6);
	cout << s << '\n';

	cout << s.compare("Hello, STa") << '\n';// 与另一个字符串或子串做字典序比较	   0 相等； < 0 表示 s 较小；>0 表示 s 较大
	cout << s.compare(0, 5, "Hello") << '\n';//取出s中的下表为0~4的元素进行比较

	cout << s.starts_with("H");	//判断是否以指定前缀开头	bool	//【从头到尾逐个字符进行比较】,相等为真，返回1；不相等为假，返回0
	s.ends_with("World");	//判断是否以指定后缀结尾	bool
	//s.contains("World");		//判断是否包含指定字符或子串	bool【可能不适用于这个编译器】
	
	cout << s.front() << ' ' << s.back() << '\n';
	*/
	
	
	//		【】数值转换【】
	
}