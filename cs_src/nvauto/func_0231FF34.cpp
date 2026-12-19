#include "paintsplash.h"
#include "Class_0231FF34.h"

static s32 func_0231FF34(Class_0231FF34* arg0)
{
    PAINTSPLASH_FUNC(0x0231FF34, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x0231FF34, func_0231FF34);
