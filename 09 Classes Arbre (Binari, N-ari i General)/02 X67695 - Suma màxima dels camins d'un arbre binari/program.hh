T max_suma_cami() const{

    return max_node_suma(primer_node);
}

private:

    static T max_node_suma(node_arbre* p){

        if(p->segE == NULL && p->segD == NULL){

            return p->info;
        }

        if(p->segE != NULL && p->segD == NULL){

            return p->info + (max_node_suma(p->segE));
        }

        if(p->segE == NULL && p->segD != NULL){

            return p->info + (max_node_suma(p->segD));
        }

        T suma_e = max_node_suma(p->segE);

        T suma_d = max_node_suma(p->segD);

        if(suma_e>suma_d){

            return p->info + suma_e;
        }

        else{

            return p->info + suma_d;
        }

    }



