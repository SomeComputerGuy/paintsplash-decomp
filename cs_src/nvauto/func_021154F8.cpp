#include "paintsplash.h"
#include "Class_024534A4.h"

static s32 func_021154F8(Class_024534A4* arg0)
{
    PAINTSPLASH_FUNC(0x021154F8, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x021154F8, func_021154F8);
