#include "paintsplash.h"
#include "Class_022C5540.h"

static s32 func_022C5540(Class_022C5540* arg0)
{
    PAINTSPLASH_FUNC(0x022C5540, s32, arg0);
    return (s32)arg0->field_0xA48.get();
}

VERIFY(0x022C5540, func_022C5540);
