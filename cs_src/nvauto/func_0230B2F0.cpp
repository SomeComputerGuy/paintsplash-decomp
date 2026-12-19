#include "paintsplash.h"
#include "Class_0230B3A4.h"

static void func_0230B2F0(Class_0230B3A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230B2F0, void, arg0, arg1);
    arg0->mState0xC = (s32)(arg1);
}

VERIFY(0x0230B2F0, func_0230B2F0);
