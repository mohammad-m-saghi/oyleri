// Mohammad Mahdi Saghi
// Oyleri

#include<iostream>
#include<vector>
using namespace std;

class Graph {
private:
    int nodecount;
    vector<vector<int>> mojaveratMatrix;
    bool jahatDaar;
public:
    Graph (int tedadnodeha) {
        nodecount = tedadnodeha;
        mojaveratMatrix = vector<vector<int>>(tedadnodeha,vector<int>(tedadnodeha,0));
    }

    void varedkardanyalha() {
        cout << "Aya Graph jahat daar ast?   0)kheyr      1)bale: " << endl;
        cin >> jahatDaar;

        cout << "vaared kardane yaal ha baraaye har node ( az node 0 taa node " << nodecount << "): " << endl;
        for(int i = 0 ; i < nodecount; i++) {
            cout << "node " << i << " be kodaam node haa yaal daarad? ( ba -1 payan dahid ): " << endl;
            while(true) {
                int t;
                cin >> t;
                if (t == -1) {break;}
                mojaveratMatrix[i][t] = 1;
                if (~jahatDaar) {
                    mojaveratMatrix[t][i] = 1;
                }
            }
        }
    }

    void printMatrix() {
        cout << "matrix mojaaverat Graph : " << endl;
        for(int i = 0 ; i < nodecount ; i++) {
            for(int j = 0 ; j < nodecount ; j++) {
                cout << mojaveratMatrix[i][j] << " ";
            }cout << endl;
        }
    }
    bool getJahatDar() {
        return jahatDaar;
    }

    bool DorOyleri() {
        if(jahatDaar) {
            vector<int> voroodi(nodecount , 0);
            vector<int> khorooji(nodecount , 0);
            for(int i = 0 ; i < nodecount ; i++) {
                for(int j = 0 ; j < nodecount ; j++) {
                    if(mojaveratMatrix[i][j] == 1) {
                        khorooji[i]++;
                        voroodi[j]++;
                    }
                }
            }
            for(int i = 0 ; i < nodecount ; i++) {
                if (voroodi[i] != khorooji[i]) {return false;}
            }
            return true;
        }else {
            vector<int> daraje(nodecount , 0);
            for(int i = 0 ; i < nodecount ; i++) {
                for(int j = 0 ; j < nodecount ; j++) {
                    if(mojaveratMatrix[i][j] == 1) {
                        daraje[i]++;
                    }
                }
            }
            for(int i = 0 ; i < daraje.size() ; i++) {
                if (daraje[i] % 2 != 0) {return false;}
            }return true;
        }
    }

    bool MasirOyleri() {
        if(jahatDaar) {
            int shoro = 0, payan = 0;
            vector<int> voroodi(nodecount, 0);
            vector<int> khorooji(nodecount, 0);
            for(int i = 0 ; i < nodecount ; i++) {
                for(int j = 0 ; j < nodecount ; j++) {
                    if(mojaveratMatrix[i][j] == 1) {
                        khorooji[i]++;
                        voroodi[j]++;
                    }
                }
            }
            for (int i = 0; i < nodecount; ++i) {
                if (khorooji[i] - voroodi[i] == 1) {shoro++;}
                else if (voroodi[i] - khorooji[i] == 1) {payan++;}
                else if (voroodi[i] != khorooji[i]) {return false;}
            }
            return (shoro == 1 && payan == 1) || (shoro == 0 && payan == 0);
        }
        else {
            int fard = 0;
            vector<int> daraje(nodecount, 0);
            for (int i = 0; i < nodecount; ++i)
                for (int j = 0; j < nodecount; ++j)
                    if (mojaveratMatrix[i][j] == 1) daraje[i]++;
            for (int i = 0; i < daraje.size(); i++) {
                int d = daraje[i];
                if (d % 2 != 0) {
                    fard++;
                }
            }
            return fard == 0 || fard == 2;
        }
    }

};

int main() {
    int tedadnodeha;
    cout << "tedad node haa raa vaared konid : "<< endl;
    cin >> tedadnodeha;
    Graph g(tedadnodeha);
    g.varedkardanyalha();
    g.printMatrix();
    cout << "Noe Graph: " << endl;
    cout << (g.getJahatDar() ? "Graph Jahat-dar" : "Graph Bedoon Jahat") << endl;
    cout << (g.DorOyleri() ? "Graph daraye Dor Oyleri ast " : " Graph daraye Dor Eulerian nist ") << endl;
    cout << (g.MasirOyleri() ? "Graph daraye Masir Oyleri ast " : "Graph daraye Masir Oyleri nist ") << endl;
}