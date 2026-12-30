static node_arbre* busca(node_arbre* n,const T& x, int &dist){

    if(n==NULL){

        dist = -1;

        return NULL;
    }

    if(n->info == x){

        dist = 0;
        return n;
    }

    int distE, distD;

    node_arbre* trobatE = busca(n->segE,x,distE);
    node_arbre* trobatD = busca(n->segD,x,distD);

    if(trobatE == NULL && trobatD == NULL){
        dist = distE +1;

        return NULL;
    }

    if(trobatE != NULL && trobatD == NULL){
        dist = distE +1;

        return trobatE;
    }

    if(trobatE == NULL && trobatD != NULL){
        dist = distD +1;

        return trobatD;
    }

    if(distE<=distD){

        
        dist = distE +1;

        return trobatE;
    }

    else{

        dist = distD +1;

        return trobatD;

    }

}


void sub_arrel(Arbre& asub, const T& x){

    int dist;

    node_arbre* p = busca(primer_node,x,dist);

    if(p == NULL){

        asub.primer_node = NULL;

    }

    else{

        asub.primer_node = copia_node_arbre(p);
    }
    

}