class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        if (source == destination) {
            return true;
        }

        // para cada vertice, sus vecinos
        vector<vector<int>> listaAdyacencia(n);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            // el grafo es bidireccional tons se agrega en ambos lados lol 
            listaAdyacencia[u].push_back(v);
            listaAdyacencia[v].push_back(u);
        }

        vector<bool> visitado(n, false);
        vector<int> pendientes;

        pendientes.push_back(source);
        visitado[source] = true;

        while (!pendientes.empty()) {
            int actual = pendientes.back();
            pendientes.pop_back();

            if (actual == destination) {
                return true;
            }

            for (int i = 0; i < listaAdyacencia[actual].size(); i++) {
                int vecino = listaAdyacencia[actual][i];

                if (!visitado[vecino]) {
                    visitado[vecino] = true;
                    pendientes.push_back(vecino);
                }
            }
        }

        return false;
    }
};