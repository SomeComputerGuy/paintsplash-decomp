#include "paintsplash.h"
#include "Class_022609F4.h"

static s32 func_022609F4(Class_022609F4* arg0)
{
    PAINTSPLASH_FUNC(0x022609F4, s32, arg0);
    return (s32)arg0->field_0x3B0.get();
}

VERIFY(0x022609F4, func_022609F4);
