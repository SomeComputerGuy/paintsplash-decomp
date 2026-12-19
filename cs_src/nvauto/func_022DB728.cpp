#include "paintsplash.h"
#include "Class_022DB728.h"

static s32 func_022DB728(Class_022DB728* arg0)
{
    PAINTSPLASH_FUNC(0x022DB728, s32, arg0);
    return (s32)arg0->field_0x99C.get();
}

VERIFY(0x022DB728, func_022DB728);
