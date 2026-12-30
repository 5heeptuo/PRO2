void arb_sumes(Arbre<int> &asum) const{

    node_arbre* nou_arbre = help(primer_node);

    esborra_node_arbre(asum.primer_node);

    asum.primer_node = nou_arbre;

}

static node_arbre* help(node_arbre* n){

    if(n == NULL){

        return NULL;
    }

    node_arbre* nou = new node_arbre;

    nou->segE = help(n->segE);
    nou->segD = help(n->segD);

    nou->info = n->info;

    if(nou->segE != NULL) nou->info+=nou->segE->info;

    if(nou->segD != NULL) nou->info+=nou->segD->info;


    return nou;

}