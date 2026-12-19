#include "paintsplash.h"
#include "Class_022B0B58.h"

static s32 func_022B0B58(Class_022B0B58* arg0)
{
    PAINTSPLASH_FUNC(0x022B0B58, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x022B0B58, func_022B0B58);
