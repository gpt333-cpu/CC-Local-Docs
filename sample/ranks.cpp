#include <mpi.h>
#include <cstdio>
int main(int argc, char **argv) {
    MPI_Init(&argc,&argv);
    int rank;
    MPI_Comm_rank(MPI_COMM_WORLD,&rank);
    int answer = 6 * 7;
    std::printf("rank %d answer %d\n",rank,answer);
    MPI_Finalize();
    return 0;
}
