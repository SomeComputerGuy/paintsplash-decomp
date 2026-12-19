#include "paintsplash.h"
#include "Class_022AED48.h"

static s32 func_022AED48(Class_022AED48* arg0)
{
    PAINTSPLASH_FUNC(0x022AED48, s32, arg0);
    return (s32)arg0->field_0x6C.get();
}

VERIFY(0x022AED48, func_022AED48);
