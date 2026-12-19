#include "paintsplash.h"
#include "Class_022FB0D8.h"

static s32 func_022FB0D8(Class_022FB0D8* arg0)
{
    PAINTSPLASH_FUNC(0x022FB0D8, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x022FB0D8, func_022FB0D8);
