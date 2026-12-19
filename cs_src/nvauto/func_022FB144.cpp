#include "paintsplash.h"
#include "Class_022FB144.h"

static s32 func_022FB144(Class_022FB144* arg0)
{
    PAINTSPLASH_FUNC(0x022FB144, s32, arg0);
    return (s32)arg0->field_0x3C.get();
}

VERIFY(0x022FB144, func_022FB144);
