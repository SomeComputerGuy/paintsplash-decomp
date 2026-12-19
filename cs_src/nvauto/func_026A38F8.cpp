#include "paintsplash.h"
#include "Class_026A38A4.h"

static void func_026A38F8(Class_026A38A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A38F8, void, arg0, arg1);
    arg0->mProgram = (s32)(arg1);
}

VERIFY(0x026A38F8, func_026A38F8);
