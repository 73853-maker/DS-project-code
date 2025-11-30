#include <iostream>
#include <vector>
using namespace std;
// Function to check if (a, b) exists in R
bool exists(vector<pair<int,int>>& R, int a, int b) 
{
    for (auto p : R) 
    {
    if (p.first == a && p.second == b)
    return true;
    }
    return false;
}
int main() 
{
    int n;
    cout << "Enter number of elements in set: ";
    cin >> n;
    vector<int> A(n);
    cout << "Enter set elements:\n";
    for (int i = 0; i < n; i++)
    cin >> A[i];
    int m;
    cout << "Enter number of ordered pairs: ";
    cin >> m;
    vector<pair<int,int>> R(m);
    cout << "Enter ordered pairs:\n";
    for (int i = 0; i < m; i++)
    cin >> R[i].first >> R[i].second;
    bool reflexive = true;
    bool symmetric = true;
    bool antisymmetric = true;
    bool transitive = true;
    // --- REFLEXIVE ---
    for (int x : A) 
    {
    if (!exists(R, x, x))
    reflexive = false;
    }
    // --- SYMMETRIC & ANTI-SYMMETRIC ---
    for (auto p : R) 
    {
    int a = p.first;
    int b = p.second;
    // Symmetric: (a,b) => (b,a)
    if (!exists(R, b, a))
    symmetric = false;
    // Anti-symmetric: if (a,b) & (b,a) both exist ? a==b
    if (exists(R, b, a) && a != b)
    antisymmetric = false;
    }
    // --- TRANSITIVE ---
    for (auto p1 : R) 
    {
    for (auto p2 : R)
    {
    if (p1.second == p2.first)
    {
    int a = p1.first;
    int c = p2.second;
    if (!exists(R, a, c))
    transitive = false;
    }
    }
    }
    // --- OUTPUT ---
    cout << "\n=== RELATION PROPERTIES ===\n";
    cout << "Reflexive:       " << (reflexive ? "YES" : "NO") << endl;
    cout << "Symmetric:       " << (symmetric ? "YES" : "NO") << endl;
    cout << "Anti-Symmetric:  " << (antisymmetric ? "YES" : "NO") << endl;
    cout << "Transitive:      " << (transitive ? "YES" : "NO") << endl;
    cout << "\n=== FINAL RESULT ===\n";
    if (reflexive && symmetric && transitive)
    cout << "Equivalence Relation: YES\n";
    else
    cout << "Equivalence Relation: NO\n";
    if (reflexive && antisymmetric && transitive)
    cout << "Partial Order Relation: YES\n";
    else
    cout << "Partial Order Relation: NO\n";
    return 0;
}
