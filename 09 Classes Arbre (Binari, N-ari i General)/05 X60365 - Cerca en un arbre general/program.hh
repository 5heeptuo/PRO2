bool buscar(const T& x) const{

    return buscar_node(primer_node,x);


}

static bool buscar_node(node_arbreGen * n, const T& x){

    if(n == NULL) return false;

    if(n->info == x) return true;

    int m = n->seg.size();

    for(int i = 0; i<m; i++){

        if(buscar_node(n->seg[i],x)){

            return true;
        }
    }

    return false;

}
