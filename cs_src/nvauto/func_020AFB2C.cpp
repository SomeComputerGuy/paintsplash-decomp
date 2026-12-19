#include "paintsplash.h"
#include "Class_1000DF28.h"

static s32 func_020AFB2C(Class_1000DF28* arg0)
{
    PAINTSPLASH_FUNC(0x020AFB2C, s32, arg0);
    return (s32)arg0->mLimit0xA8.get();
}

VERIFY(0x020AFB2C, func_020AFB2C);
