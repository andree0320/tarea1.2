#include <iostream>

extern "C" {
    void dgesv_(int* n, int* nrhs, double* A, int* lda, int* ipiv, double* b, int* ldb, int* info);
}

int main()
{


    double A[4] = {3, 1, 2, 4};
    double b[2] = {5, 6};
    int n = 2;
    int nrhs = 1;
    int lda = 2;
    int ldb = 2;
    int ipiv[2];
    int info;

    dgesv_(&n, &nrhs, A, &lda, ipiv, b, &ldb, &info);

    if(info == 0)
    {
        std::cout<<"El sistema se resolvio con exito \n: ";
        std::cout<<"Solucion: \n";
        for(int i = 0; i < n; ++i)
        {
            std::cout<<" x["<<i<<"] = "<<b[i]<<" \n";
        }
        
        std::cout<<std::endl;
    }
    else
    {
        std::cerr<<"Error al resolver el sistema, codigo: "<<info<<std::endl;
    }
    
    return 0;
}