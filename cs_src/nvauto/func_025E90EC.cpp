#include "paintsplash.h"
#include "Class_025E7CDC.h"

static s32 func_025E90EC(Class_025E7CDC* arg0)
{
    PAINTSPLASH_FUNC(0x025E90EC, s32, arg0);
    return (s32)arg0->field_0x4C.get();
}

VERIFY(0x025E90EC, func_025E90EC);
