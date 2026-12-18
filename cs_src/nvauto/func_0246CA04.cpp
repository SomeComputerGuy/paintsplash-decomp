#include "paintsplash.h"

static void func_0246CA04(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0246CA04, void, arg0, arg1, farg0);
    gabi::call<void>(0x0241396C, arg0, arg1, farg0);
}

VERIFY(0x0246CA04, func_0246CA04);
