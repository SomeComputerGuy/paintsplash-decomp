#include "paintsplash.h"
#include "Class_0224B6B0.h"

static s32 func_0224B6C8(Class_0224B6B0* arg0)
{
    PAINTSPLASH_FUNC(0x0224B6C8, s32, arg0);
    return (s32)arg0->mMode.get();
}

VERIFY(0x0224B6C8, func_0224B6C8);
