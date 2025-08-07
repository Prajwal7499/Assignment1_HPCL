#include <stdio.h>
#include <omp.h>

int main() {
    int nthreads;

    printf("Enter number of threads: ");
    scanf("%d", &nthreads);

    omp_set_num_threads(nthreads);

    printf("Sequential Hello, World printing:\n");
    for (int i = 0; i < nthreads; i++) {
        printf("Hello, World from sequential iteration %d\n", i);
    }

    printf("\nParallel Hello, World printing:\n");
    // Parallel region: each thread prints once
    #pragma omp parallel
    {
        int tid = omp_get_thread_num();
        printf("Hello, World from thread %d\n", tid);
    }

    return 0;
}
