#include "paintsplash.h"

static void func_02318184(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02318184, void, arg0);
    gabi::call<void>(0x02251378, arg0 + 0xC);
}

VERIFY(0x02318184, func_02318184);
