#include "paintsplash.h"
#include "Class_020D3F40.h"

static s32 func_020D3F40(Class_020D3F40* arg0)
{
    PAINTSPLASH_FUNC(0x020D3F40, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020D3F40, func_020D3F40);
