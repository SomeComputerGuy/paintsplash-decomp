#include "paintsplash.h"
#include "Class_021EF95C.h"

static s32 func_02212524(Class_021EF95C* arg0)
{
    PAINTSPLASH_FUNC(0x02212524, s32, arg0);
    return (s32)arg0->field_0x570.get();
}

VERIFY(0x02212524, func_02212524);
