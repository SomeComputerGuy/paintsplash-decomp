#include "paintsplash.h"
#include "Class_0237DB80.h"

static s32 func_0237DB80(Class_0237DB80* arg0)
{
    PAINTSPLASH_FUNC(0x0237DB80, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x0237DB80, func_0237DB80);
