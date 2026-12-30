static int freq_node(node_arbre* p, const T& x)
{
    if (p == NULL) return 0;

    int actual = 0;
    if (p->info == x) actual = 1;

    return actual + freq_node(p->segE, x) + freq_node(p->segD, x);
}

int freq(const T& x) const
{
    return freq_node(primer_node, x);
}