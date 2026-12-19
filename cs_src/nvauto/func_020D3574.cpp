#include "paintsplash.h"
#include "Class_020D3574.h"

static s32 func_020D3574(Class_020D3574* arg0)
{
    PAINTSPLASH_FUNC(0x020D3574, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x020D3574, func_020D3574);
