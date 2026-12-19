#include "paintsplash.h"
#include "Class_022C4B40.h"

static s32 func_022C4B40(Class_022C4B40* arg0)
{
    PAINTSPLASH_FUNC(0x022C4B40, s32, arg0);
    return (s32)arg0->field_0xA40.get();
}

VERIFY(0x022C4B40, func_022C4B40);
