# PRO2 — Programació 2

**Universitat Politècnica de Catalunya (UPC) · Facultat d'Informàtica de Barcelona (FIB)**

**Curs 2025-2026 · Q2**

![C++](https://img.shields.io/badge/C++-00599C?style=flat&logo=cplusplus&logoColor=white)
![UPC](https://img.shields.io/badge/UPC-FIB-blue)
![Jutge](https://img.shields.io/badge/Jutge.org-125%20problemes-success)

## 📖 Descripció

Aquest repositori conté les meves solucions als problemes de l'assignatura
**Programació 2 (PRO2)** de la FIB, corresponents al segon quadrimestre
del curs 2025-2026.

L'objectiu és recopilar els exercicis de Jutge.org, els materials de
laboratori i els exercicis de consolidació per a l'examen final,
organitzats per temes.

Totes les solucions estan implementades en C++.

## 📚 Índex de continguts

| # | Tema | Problemes |
|:--:|:-----|:---------:|
| 01 | [Iteradors i Llistes](./01%20Iteradors%20i%20Llistes/) | 12 |
| 02 | [Recursivitat i Arbres Binaris](./02%20Recursivitat%20i%20Arbres%20Binaris/) | 10 |
| 03 | [Cues de Prioritat i Arbres Generals](./03%20Cues%20de%20Prioritat%20i%20Arbres%20Generals/) | 10 |
| 04 | [Arbres de Cerca i Maps](./04%20Arbres%20de%20Cerca%20i%20Maps/) | 14 |
| 05 | [Eficiència amb Contenidors i Arbres](./05%20Eficiència%20amb%20Contenidors%20i%20Arbres/) | 29 |
| 06 | [Classe Stack](./06%20Classe%20Stack/) | 5 |
| 07 | [Classe Queue](./07%20Classe%20Queue/) | 3 |
| 08 | [Classe List](./08%20Classe%20List/) | 5 |
| 09 | [Classes Arbre (Binari, N-ari i General)](./09%20Classes%20Arbre%20%28Binari%2C%20N-ari%20i%20General%29/) | 6 |
| 10 | [Exercicis de Consolidació per al Final](./Consolidacio_Examen_Final/) | 33 |
| | **Total** | **127** |

> Hi ha 125 problemes diferents. Els problemes `X93918` i `V55523`
> apareixen en dues categories del curs.

## 🧩 Temari

### 01. Iteradors i Llistes
- Iteradors
- Llistes
- Matrius esparses

### 02. Recursivitat i Arbres Binaris
- Recorreguts d'arbres binaris
- Algorismes recursius
- Poda i transformació d'arbres
- Propietats dels arbres binaris

### 03. Cues de Prioritat i Arbres Generals
- Cues de prioritat
- Heaps
- Arbres generals
- Avaluació d'expressions booleanes

### 04. Arbres de Cerca i Maps
- Parelles (`pair`)
- Arbres binaris de cerca (BST)
- Diccionaris (`map`)
- Conjunts (`set`)

### 05. Eficiència amb Contenidors i Arbres
- Selecció d'estructures de dades
- Eficiència temporal i espacial
- Combinació de contenidors
- Algorismes sobre arbres

### 06–09. Implementació d'estructures de dades
- Piles (`Stack`)
- Cues (`Queue`)
- Llistes doblement enllaçades (`List`)
- Arbres binaris, n-aris i generals
- Punters i gestió de memòria dinàmica

## 📝 Preparació per a l'examen final

Recull d'exercicis d'exàmens de quadrimestres anteriors.

| Convocatòria | Problemes |
|:-------------|:---------:|
| Final 2023 Tardor | 5 |
| Final 2024 Primavera | 5 |
| Reavaluació 2024 Primavera | 6 |
| Final 2024 Tardor | 5 |
| Final 2025 Primavera (Torn 1) | 4 |
| Final 2025 Primavera (Torn 2) | 4 |
| Final 2025 Tardor | 4 |
| **Total** | **33** |

📂 [Accedir als exercicis de consolidació](./Consolidacio_Examen_Final/)

## 📂 Estructura del repositori

```text
PRO2/
├── 01 Iteradors i Llistes/
├── 02 Recursivitat i Arbres Binaris/
├── 03 Cues de Prioritat i Arbres Generals/
├── 04 Arbres de Cerca i Maps/
├── 05 Eficiència amb Contenidors i Arbres/
├── 06 Classe Stack/
├── 07 Classe Queue/
├── 08 Classe List/
├── 09 Classes Arbre (Binari, N-ari i General)/
├── Consolidacio_Examen_Final/
├── Altres/
├── .gitignore
└── README.md
```

Cada problema està identificat pel seu codi de Jutge.org i el títol
corresponent.

Per exemple:

```text
01 S42599 - Alçada d'un arbre binari/
├── main.cc
├── bintree.hh
├── bintree-io.hh
├── Makefile
└── S42599_ca/
    ├── problem.ca.html
    ├── problem.ca.md
    ├── problem.ca.txt
    ├── sample-1.inp
    └── sample-1.cor
```

## ⚙️ Compilació i execució

### Requisits

- Compilador de C++ (GCC o Clang)
- GNU Make, per als exercicis que inclouen un `Makefile`

### Compilació amb Makefile

Des del directori del problema:

```bash
make
```

### Compilació manual

Per als exercicis amb un únic fitxer font:

```bash
g++ -std=c++17 -Wall -Wextra -O2 main.cc -o program
```

### Execució

```bash
./program
```

### Proves amb els exemples de Jutge

Per exemple, per al problema `S42599`:

```bash
./program < S42599_ca/sample-1.inp
```

Per comparar el resultat amb la sortida esperada:

```bash
./program < S42599_ca/sample-1.inp > resultat.out
diff resultat.out S42599_ca/sample-1.cor
```

Les ordres anteriors estan pensades per a Bash, Linux o WSL.
Alguns exercicis requereixen diversos fitxers font o un programa
avaluador específic.

## 📄 Tipus de fitxers

| Extensió | Descripció |
|:---------|:-----------|
| `.cc` | Codi font en C++ |
| `.hh` / `.h` | Fitxers de capçalera |
| `.inp` | Entrada de prova |
| `.cor` | Sortida esperada |
| `.pdf` | Enunciat en PDF |
| `.md` | Enunciat en Markdown |
| `.html` | Enunciat en HTML |
| `.txt` | Enunciat en text pla |
| `Makefile` | Instruccions de compilació |

## 🔗 Recursos

- [Jutge.org](https://jutge.org/)
- [Facultat d'Informàtica de Barcelona](https://www.fib.upc.edu/)
- [Universitat Politècnica de Catalunya](https://www.upc.edu/)
- [C++ Reference](https://en.cppreference.com/)

## ⚠️ Avís

Aquest repositori té una finalitat educativa i de consulta personal.

Es recomana intentar resoldre els problemes de manera autònoma abans
de consultar les solucions.

Els enunciats i els materials docents pertanyen als seus autors
respectius. Les solucions poden contenir errors o admetre altres
implementacions més eficients.

---

**PRO2 · FIB · UPC · 2025-2026 Q2**
