#ifndef __FROOTINT_H__
#define __FROOTINT_H__

#include <TRint.h>

class FRootInt : public TRint {
  public:
    FRootInt(int *argc, char** argv);
    ~FRootInt();

    void SayHello();

  private:


  ClassDef(FRootInt,0)
};

#endif
