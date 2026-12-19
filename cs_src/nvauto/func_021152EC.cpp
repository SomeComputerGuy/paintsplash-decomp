#include "paintsplash.h"
#include "Class_024534A4.h"

static s32 func_021152EC(Class_024534A4* arg0)
{
    PAINTSPLASH_FUNC(0x021152EC, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x021152EC, func_021152EC);
