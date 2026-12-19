#include "paintsplash.h"
#include "Class_023F0B90.h"

static s32 func_023F0C0C(Class_023F0B90* arg0)
{
    PAINTSPLASH_FUNC(0x023F0C0C, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x023F0C0C, func_023F0C0C);
