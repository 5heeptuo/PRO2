void arbsuma(ArbreNari& asum) const{

    node_arbreNari* nou = suma(primer_node);

    esborra_node_arbreNari(asum.primer_node);

    asum.primer_node = nou;

    


}

static node_arbreNari* suma(node_arbreNari* n){

    if(n == NULL) return NULL;
    
    node_arbreNari* nou = new node_arbreNari;

    nou->info = n->info;

    int m = n->seg.size();

    for(int i = 0; i<m; i++){

        node_arbreNari* fill = suma(n->seg[i]);
        nou->seg.push_back(fill);

        if(fill != NULL){

            nou->info+=fill->info;
        }
    }

    return nou;

    
}