#define _CRT_SECURE_NO_WARNINGS
// 【】变长子数组求和
//#include<iostream>
//#include<vector>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int t;
//	cin >> t;
//	
//	while (t--) {
//		int n;
//		cin >> n;
//
//		vector<long long> pref(n), cnt(n, 0);
//		long long sum = 0, ans = 0;//用来计算a数组的前缀和
//		for (int i = 0; i < n; i++) {
//			int x;
//			cin >> x;
//			sum += x;
//			pref[i] = sum;//数组的前缀和
//
//			ans += pref[i];// 计算每一个子数组的 元素和的 总和
//
//			int s = max(0, i - x);
//			cnt[s]++;//相当于给出下标r, l求他们之间的元素之和的 l的个数，对应的r为s[i]=s的i
//		}
//
//		for (int s = 1; s < n; s++) {
//			ans -= 1ll * cnt[s] * pref[s - 1];//类比于pref[r] - pref[l - 1]中的减数
//		}
//
//		// 分别计算出所有的pref[r]之和   再减去  所有的pref[l - 1]之和
//		cout << ans << '\n';
//	}
//
//}


//检查范围内的整数是否被输入的l,r完全覆盖
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int t;
//	cin >> t;
//
//	while (t--) {
//		int n, l, r;
//		cin >> n >> l >> r;
//
//		vector<pair<int, int>> seg(n);
//		for (int i = 0; i < n; i++) {
//			cin >> seg[i].first >> seg[i].second;
//		}
//
//		sort(seg.begin(), seg.end());//为下方的mer.back()的相关排序提供基础
//
//		vector<pair<int, int>> mer;
//		for (auto& s : seg) {
//			if (mer.empty() || s.first > mer.back().second + 1) {
//				mer.push_back(s);
//			}
//			else {
//				mer.back().second = max(s.second, mer.back().second);
//			}
//		}
//
//		bool ok = false;
//		for (auto& m : mer) {
//			if (m.first <= l && r <= m.second) {
//				ok = true;
//				break;
//			}
//			cout << (ok ? "YES" : "NO") << '\n';
//	}
//}


//#include<iostream>
//#include<vector> 
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int t; 
//	cin >> t;
//
//	while (t--) {
//		int n, q;
//		cin >> n >> q;
//
//		vector<int> a(n);
//		for (int i = 0; i < n; i++) {
//			cin >> a[i];
//		}
//
//		for (int i = 0; i < q; i++) {
//			int x;
//			cin >> x;
//
//			int L = 0, ri = n;
//			while (L < ri) {
//				int mid = L + (ri - L) / 2;
//				if (a[mid] < x) {
//					L = mid + 1;
//				}
//				else ri = mid;
//			}// 结束时的r是第一个大于等于x的数的坐标
//
//			int le = 0, R = n;
//			while (le < R) {
//				int mid = le + (R - le) / 2;
//				if (a[mid] <= x) {
//					le = mid + 1;
//				}
//				else R = mid;
//			}// 结束时的r是第一个大于x的数的坐标
//			R--;
// 
//		/*实际上就是找分界线：第一个找 >=x（真） 和 <x（假）的分界线，当【a[mid] < x】，就是为假时【左值向右缩进】，最终找到第一个>=x的坐标
//							  第二个找 >x（真） 和 <=x（假）的分界线，当【a[mid] <= x】，就是为假时【左值向右缩进】，最终找到第一个>x的坐标*/
// 
//			if (R - L >= 0) cout << L << ' ' << R << '\n';
//			else cout << "-1 -1\n";
//		}
//	}
//
//	return 0;
//}

//#include<iostream>
//#include<vector>
//using namespace std;
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int t;
//	cin >> t;
//
//	while (t--) {
//		int n, d;
//		cin >> n >> d;
//
//		vector<long long> a(n);
//		long long sum = 0, maxA = 0;
//		for (auto& q : a) {
//			cin >> q;
//			sum += q;
//			maxA = max(maxA, q);
//		}
//
//		auto ok = [&](long long mid) {
//			long long cnt = 1;
//			long long cur = 0;
//			for (auto& x : a) {
//				if (x + cur <= mid) {
//					cur += x;//贪心算法;一直加到无法再加入任何数值时停止
//				}
//				else {
//					if (++cnt > d) return false;
//					cur = x;
//				}
//			}
//			return true;
//		};
//
//		long long l = maxA, r = sum;
//		while (l < r) {
//			long long mid = l + (r - l) / 2;
//
//			if (ok(mid)) r = mid;
//			else l = mid + 1;
//		}
//		cout << l << '\n';
//	}
//	return 0;
//}


//      【】【】
////【】高精度加法的代码实现
//#include<iostream>
//#include <string>
//#include <algorithm>
//using namespace std;
//string s1, s2;
//int a[101], b[101], c[101];
//
//void strtoint(const string& src, int des[]) {
//	for (int i = 0; i < (int)src.size(); i++) {
//		des[(int)src.size() - i] = src[i] - '0';
//	}
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	cin >> s1 >> s2;
//	//倒转字符串
//	strtoint(s1, a);
//	strtoint(s2, b);
//
//	int la = (int)s1.size();
//	int lb = (int)s2.size();
//	int lc = max(la, lb) + 1;
//	
//	//取每一位数字进行分别运算和存储
//	for (int i = 1; i <= lc; i++) {
//		c[i] += a[i] + b[i];
//		c[i + 1] = c[i] / 10;
//		c[i] %= 10;
//	}
//
//	// 条件一：去除前导零；    条件二：防止结果为0时没有输出
//	while (c[lc] == 0 && lc > 1) lc--;
//
//	//倒叙打印反转字符
//	for (int i = lc; i >= 1; i--) {
//		cout << c[i];
//	}
//	cout << '\n';
//	return 0;
//}

// 【】高精度减法
//#include<iostream>
//#include <string>
//#include <algorithm>
//using namespace std;
//
//const int MAXN = 1005;
//string s1, s2;
//int a[MAXN], b[MAXN], c[MAXN];
//
//void strtoint(const string& src, int des[]) {
//	fill(des, des + MAXN, 0);//<algorithm> 中的通用填充函数;  fill(起始位置, 结束位置, 填充值);
//  //fill_n(des, MAXN, 0);//与上方的填充函数等价
// 
//	//C语言风格<string.h>中的填充函数    memset(des, 0, sizeof(int)*MAXN);//des数组的定义和这个代码在同一定义域可以改为sizeof(arr)
// 
//	for (int i = 0; i < (int)src.size(); i++) {
//		des[(int)src.size() - i] = src[i] - '0';
//	}
//}
//
//bool cmpstr(const string& s1, const string& s2) {//比较s1,s2的大小：s1>s2时返回true,否则返回false
//	if (s1.size() != s2.size())
//		return s1.size() > s2.size();
//	else
//		return s1 >= s2;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr); 
//
//	cin >> s1 >> s2;
//	
//	if (cmpstr(s1, s2) == false) {
//		swap(s1, s2);
//		cout << '-';
//	}
//	strtoint(s1, a);
//	strtoint(s2, b);
//
//	int la = (int)s1.size(), lb = (int)s2.size();
//	int lc = max(la, lb);
//
//	for (int i = 1; i <= lc; i++) {
//		if (a[i] < b[i]) {
//			a[i + 1]--;//本位不够就向前一位进位
//			a[i] += 10;
//		}
//
//		c[i] = a[i] - b[i];
//	}
//
//	while (c[lc] == 0 && lc > 1) lc--;
//	for (int i = lc; i >= 1; i--) {
//		cout << c[i];
//	}
//	cout << endl;
//}


//     【】通过结构体总结一个事物的各项属性并且进行排序
//#include<iostream>
//#include<cstdlib>
//using namespace std;
//
//struct Stu {
//	int id;
//	int score;
//};
//
//int cmp_int(const void* a, const void* b) {
//	//const struct Stu* x = a;// 【】C语言中更加适应用这种方法实现qsort
//	const Stu* x = static_cast<const Stu*>(a);
//	const Stu* y = static_cast<const Stu*>(b);
//	if (x->score != y->score) return y->score - x->score;
//	else return x->id - y->id;
//}
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//
//	int n, m;
//	cin >> n >> m;
//
//	struct Stu s[5001];
//
//	for (int i = 0; i < n; i++) {
//		cin >> s[i].id >> s[i].score;
//	}
//
//	qsort(s, n, sizeof(Stu), cmp_int);//qsort(指向数组首元素的指针,元素个数，每个元素的字节数（通常是 sizeof(元素类型)），比较函数)
//									  //qsort 要求 cmp(a, b) 返回：
//									  //-负数：a 排在 b 前面
//									  //	- 0：两者相等
//									  //	- 正数：a 排在 b 后面
//	int k = m * 3 / 2;
//	int line = s[k - 1].score;
//	
//	int nx = 0;
//	while (s[nx].score >= line && nx < n) nx++;
//	cout << line << ' ' << nx << '\n';
//	for (int i = 0; i < nx; i++) {
//		cout << s[i].id << ' ' << s[i].score << '\n';
//	}
//}

