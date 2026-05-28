
#include <FRootInt.h>
#include <cstdio>

FRootInt::FRootInt(int *argc, char** argv) : TRint("FROOT",argc,argv,nullptr,0,true,false) {

  SetPrompt("soham [%d]");

}


FRootInt::~FRootInt() { } 

void FRootInt::SayHello() { printf("hello!\n"); } 

