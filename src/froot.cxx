
#include <cstdio>

#include <FRootInt.h> 

int main(int argc,char **argv) {
  printf("hello!\n");

  FRootInt * fr = new FRootInt(&argc,argv);

  fr->Run(true);

  return 0;
}



