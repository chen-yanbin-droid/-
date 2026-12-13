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

