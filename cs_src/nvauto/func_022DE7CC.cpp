#include "paintsplash.h"
#include "Class_022DE988.h"

static s32 func_022DE7CC(Class_022DE988* arg0)
{
    PAINTSPLASH_FUNC(0x022DE7CC, s32, arg0);
    return (s32)arg0->field_0x9A8.get();
}

VERIFY(0x022DE7CC, func_022DE7CC);
