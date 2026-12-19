#include "paintsplash.h"
#include "Class_022DB708.h"

static s32 func_022DB708(Class_022DB708* arg0)
{
    PAINTSPLASH_FUNC(0x022DB708, s32, arg0);
    return (s32)arg0->field_0x998.get();
}

VERIFY(0x022DB708, func_022DB708);
