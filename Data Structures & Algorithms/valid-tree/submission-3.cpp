// Amortized complexity measures the average cost per operation over a long sequence of operations, proving that occasional expensive spikes stay affordable when spread across many cheap steps.

// DSU is conectivity tracking algorithm

// can also count no. of components

class DSU{

    int component;
    vector<int> Parent, Size;
public:
    DSU(int n){
        component = n;
        Parent.resize(n+1);
        Size.resize(n+1);
        for(int i = 0;i<=n;i++){
            Parent[i] = i;
            Size[i] = 1;
        }
    }

    int find(int node){
        if(Parent[node]!=node){
            Parent[node] = find(Parent[node]);
        }
        return Parent[node];
    }

    bool unionN(int u, int v){
        int pu = find(u);
        int pv = find(v);
        if(pu==pv) return false;
        if(Size[pu]<Size[pv]){
            swap(pu,pv);
        }
        component--;
        Size[pu]+=Size[pv];
        Parent[pv] = pu;
        return true;
    }

    int components(){
        return component;
    }

};

class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        
        // in a tree edges <= n-1.

        if(edges.size()>n-1) return false;

        DSU dsu(n);
        for(auto &edge:edges){
            if(!dsu.unionN(edge[0],edge[1])){
                return false;
            }
        }

        return dsu.components()==1;
    }
};
