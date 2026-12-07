#define _CRT_SECURE_NO_WARNINGS

//   vector
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//int main()
//{
//	ios::sync_with_stdio();
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//	vector<int> s;
//
//	for (int i = 0; i < n; i++)
//	{
//		int x;
//		cin >> x;
//		s.push_back(x);
//	}
//
//	//		【仅仅倒序输出】:1——从后往前遍历for (int i = s.size() - 1; i >= 0; --i)
//	//					 2——反向迭代器for (auto it = s.rbegin(); it != s.rend(); ++it)
//	//					 3——原地反转
//	//	reverse(s.begin(), s.end());//原地反转全部元素
//	//		//v.reserve(n);//预分配内存，不会改变元素个数 
//	//		//v.resize(10, 7);//,前面——改变元素的个数，后面——改变定义数组的时候没有定义到的位置的数值
//	//	for (auto q : s)
//	//	{
//	//		cout << q << ' ';
//	//	}
//	//	cout << '\n';
//
//
//	//		【倒序从小到大输出】
//  //方法一
//	//sort(s.begin(), s.end());
//	//ranges::reverse(s);//C++20里面进行【原地反转】
//	//for (auto q : s)
//	//{
//	//	cout << q << ' ';
//	//}
//  //方法二
//  //sort(v.begin(), v.end(), greater<int>());   //std::greater<int>（以及 less、plus、hash、function 等）都定义在 <functional>
//
//	
//	return 0;
//}

//#include<iostream>
//#include<vector>
//#include<string>
//#include<utility>
//#include<algorithm>
//#include<tuple>
//using namespace std;
//
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n;
//	cin >> n;
//	vector<pair<string, int>> stu(n);
//	for (auto& q : stu)
//	{
//		cin >> q.first >> q.second;//pair用first和second来访问两个元素
//	}
//	
//	/*sort(stu.begin(), stu.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
//		if (a.second != b.second) return a.second > b.second;
//		return a.first < b.first;
//		});*/
//	sort(stu.begin(), stu.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
//		return make_tuple(-a.second, a.first) <
//			make_tuple(-b.second, b.first);
//		});
//
//	for (const auto a : stu)
//	{
//		cout << a.first << ' ' << a.second << '\n';
//	}
//
//	
//	return 0;
//}


//输出单词出现次数
//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//#include<map>
//#include<tuple>
//using namespace std;
//
//int main()
//{
//	int n, k;
//	cin >> n >> k;
//	map<string, int> cnt;
//	for (int i = 0; i < n; i++)
//	{
//		string word;
//		cin >> word;
//		cnt[word]++;
//	}
//
//	vector<pair<string, int>> s;
//	for (const auto &q : cnt)
//	{
//		s.push_back({q.first, q.second});
//	}
//
//	sort(s.begin(), s.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
//		return make_tuple(-a.second, a.first) <
//			make_tuple(-b.second, b.first);
//		});
//
//	int count = min((int)s.size(), k);
//	for (auto m = s.begin(); m != s.begin() + count; m++)
//	{
//		cout << m->first << ' ' << m->second << '\n';
//      //迭代器的访问用->
//	}
//	
//
//	return 0;
//}


//		【双端队列】——最值问题
//#include<iostream>
//#include<deque>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	
//	int n, m;
//	cin >> n >> m;
//
//	vector<int> a(n);
//	for (auto& k : a) cin >> k;//a中输入要进行检查的全部数值
//
//	deque<int> q;
//	for (int i = 0; i < n; i++) {
//		while (!q.empty() && a[q.back()] >= a[i]) q.pop_back();//确保a中元素始终保持单调递增
//		q.push_back(i);
//
//		//逐步一次取出放入的已经检查过的元素
//		while (!q.empty() && q.front() <= i - m) q.pop_front();
//		//第一次检查完毕，开始按要求输出最小值
//		if (i >= m - 1) cout << a[q.front()] << '\n';
//	}
//	return 0;
//}

//    【优先队列】//最小函数值——多路归并与堆
//#include<iostream>
//#include<queue>
//#include<algorithm>
//using namespace std;
//
//using ll = long long;
//
//struct Node {
//	ll val;
//	int a, b, c;
//	int x;
//
//	bool operator<(const Node& other) const {
//		return val > other.val;
//	}//将priority_queue转换为小堆根
//};
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	priority_queue<Node> pq;
//	for (int i = 0; i < n; i++) {
//		int a, b, c;
//		cin >> a >> b >> c;
//
//		int x = 1;
//		ll val = 1ll * a * x * x + 1ll * b * x + c;
//		pq.push({ val, a, b, c, x });
//	}//给每一行输入的a, b, c给出第一个数值
//
//	for (int j = 0; j < m; j++) {
//		Node cur = pq.top();
//		pq.pop();
//
//		if (j > 0) cout << ' ';
//		cout << cur.val;
//
//		//把同一个a,b,c对应的x + 1的函数值进行输入
//		int nx = cur.x + 1;
//		ll nv = 1ll * cur.a * nx * nx + 1ll * cur.b * nx + cur.c;
//
//		pq.push({ nv, cur.a, cur.b, cur.c, nx });
//	}
//	cout << '\n';
//	return 0;
//}


//            【】杨辉三角
//#include<iostream>
//#include<iomanip>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int arr[6][6] = { 0 };
//	for (int i = 0; i < 6; i++) {
//		for (int j = 0; j <= i; j++) {
//			arr[i][0] = arr[i][i] = 1;
//			if (i > 0 && j > 0)
//				arr[i][j] = arr[i - 1][j - 1] + arr[i - 1][j];
//		}
//	}
//
//	for (int i = 0; i < 6; i++) {
//		for (int l = 0; l < 2 * (6 - i - 1); l++) cout << ' ';
//		for (int j = 0; j <= i; j++) {
//			cout << setw(4) << arr[i][j];
//		}
//		cout << '\n';
//	}
//}

//				【】查找s中的word的个数和第一个word的2首字母在s中的下标
//#include<iostream>
//#include<string>
//#include<limits>
//#include<cctype>//使用tolower
//using namespace std;
//
//int pan(string l, string word) {
//	if (l.length() != word.length()) return 0;
//	for (int i = 0; i < (int)l.length(); i++) {
//		if (tolower((unsigned char)l[i]) != tolower((unsigned char)word[i]))
//			return 0;
//	}
//	return 1;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	string word;
//	cin >> word;
//	cin.ignore(numeric_limits<streamsize>::max(), '\n');//吃掉多余的无用或干扰字符串
//
//	string s;
//	getline(cin, s);
//
//	string l;
//	int count = 0;//记录s中有几个word
//	int first = -1;//最后输出的s中和word相等的单词的首个单词下标
//	int start = 0;// 存储每个s中空格之后的字母的下标
//
//	for (int i = 0; i <= (int)s.length(); i++) {
//		if (i == (int)s.length() || s[i] == ' ') {
//			if (pan(l, word)) {
//				count++;
//				if (first == -1) first = start;
//			}
//			l.clear();
//			start = i + 1;
//		}
//		else l += s[i];//确保l每次会存储一个完整的单词
//	}
//	if (count == 0) cout << "-1\n";
//	else cout << count << ' ' << first << '\n';
//	return 0;
//}

////求满足A - B = C的数对
//#include<iostream>
//#include<vector>
//#include<unordered_map> 
//using namespace std;
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, c;
//	cin >> n >> c;
//
//	vector<int> s(n);
//	for (int i = 0; i < n; i++) cin >> s[i];
//		
//	unordered_map<int, int> m;
//	for (int i = 0; i < n; i++) m[s[i]]++;
//
//	long long ans = 0;
//	for (auto& kv : m) {// 遍历输入的不同数字
//		int v = kv.first;  //kv.first = 输入的当前数字，扮演B的角色，
//		auto it = m.find(v + c); // v + c代表A，【A,B都是m.first里面的数值】
//		if (it != m.end()) {
//			ans += (long long)kv.second * it->second; //kv.second——v（B）的出现次数；it->second——v + c（A）的出现次数
//		}
//	}
//	cout << ans << '\n';
//	return 0;
//}

//// 木材存放仓库（1.存放；2，取出/empty）
//#include<iostream>
//#include<set>
//#include<iterator>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int m;
//	cin >> m;
//
//	set<int> s;
//	while (m--) {
//		int num, length;
//		cin >> num >> length;
//
//		if (num == 1) {
//			if (!s.insert(length).second) cout << "Already Exist\n";
//		}
//		else if (num == 2) {
//			if (s.empty()) {
//				cout << "Empty\n";
//				continue;
//			}
//			auto  it = s.lower_bound(length);
//			long long ans = 0;
//			if (it != s.end() && *it == length) {
//				ans == length;
//			}
//			else {
//				bool hasSuccessor = (it != s.end());
//				bool hasPredecessor = (it != s.begin());
//
//				if (hasSuccessor && hasPredecessor) {
//					auto prevIt = prev(it);
//					long long suc = *it - length;
//					long long pre = length - *prevIt;
//					ans = (pre <= suc) ? *prevIt : *it;
//				}
//				else if (hasSuccessor) {
//					ans = *it;
//				}
//				else {
//					ans = *prev(it);
//				}
//			}
//			cout << ans << '\n';
//			s.erase(ans);
//		}
//	}
//	return 0;
//}