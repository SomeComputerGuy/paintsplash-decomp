#include "paintsplash.h"
#include "Class_1003EE20.h"

static s32 func_0239D1C0(Class_1003EE20* arg0)
{
    PAINTSPLASH_FUNC(0x0239D1C0, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x0239D1C0, func_0239D1C0);
