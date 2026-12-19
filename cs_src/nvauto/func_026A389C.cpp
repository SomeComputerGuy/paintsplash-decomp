#include "paintsplash.h"
#include "Class_026A38A4.h"

static s32 func_026A389C(Class_026A38A4* arg0)
{
    PAINTSPLASH_FUNC(0x026A389C, s32, arg0);
    return (s32)arg0->mProgram.get();
}

VERIFY(0x026A389C, func_026A389C);
