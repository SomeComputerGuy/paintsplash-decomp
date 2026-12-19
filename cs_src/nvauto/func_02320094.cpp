#include "paintsplash.h"
#include "Class_02320094.h"

static s32 func_02320094(Class_02320094* arg0)
{
    PAINTSPLASH_FUNC(0x02320094, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x02320094, func_02320094);
