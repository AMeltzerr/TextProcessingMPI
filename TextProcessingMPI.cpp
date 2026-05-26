#include <mpi.h>
#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
#include <chrono>

using namespace std;

int main(int argc, char* argv[])
{
    MPI_Init(&argc, &argv);

    int rank, size;

    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    MPI_Comm_size(MPI_COMM_WORLD, &size);

    auto start = chrono::high_resolution_clock::now();

    vector<string> toateCuvintele;

    if (rank == 0)
    {
        ifstream file("text.txt");

        string cuvant;

        while (file >> cuvant)
        {
            toateCuvintele.push_back(cuvant);
        }

        file.close();
    }

    int totalCuvinte = toateCuvintele.size();

    MPI_Bcast(&totalCuvinte, 1, MPI_INT, 0, MPI_COMM_WORLD);

    vector<string> parteLocala;

    int bucata = totalCuvinte / size;

    int startIndex = rank * bucata;

    int endIndex;

    if (rank == size - 1)
    {
        endIndex = totalCuvinte;
    }
    else
    {
        endIndex = startIndex + bucata;
    }

    if (rank == 0)
    {
        for (int i = startIndex; i < endIndex; i++)
        {
            parteLocala.push_back(toateCuvintele[i]);
        }
    }

    map<string, int> frecventa;

    for (string cuvant : parteLocala)
    {
        string curat = "";

        for (char c : cuvant)
        {
            if (isalpha(c))
            {
                curat += tolower(c);
            }
        }

        if (!curat.empty())
        {
            frecventa[curat]++;
        }
    }

    cout << "\nProces " << rank << ":\n";

    for (auto x : frecventa)
    {
        cout << x.first << " -> " << x.second << endl;
    }

    auto stop = chrono::high_resolution_clock::now();

    auto duration =
        chrono::duration_cast<chrono::milliseconds>(stop - start);

    if (rank == 0)
    {
        cout << "\nTimp executie MPI: "
            << duration.count()
            << " ms\n";
    }

    MPI_Finalize();

    return 0;
}