#include "paintsplash.h"
#include "Class_022692E4.h"

static s32 func_02317740(Class_022692E4* arg0)
{
    PAINTSPLASH_FUNC(0x02317740, s32, arg0);
    return (s32)arg0->field_0x9C4.get();
}

VERIFY(0x02317740, func_02317740);
