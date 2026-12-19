#include "paintsplash.h"
#include "Class_02268A1C.h"

static s32 func_02268A14(Class_02268A1C* arg0)
{
    PAINTSPLASH_FUNC(0x02268A14, s32, arg0);
    return (s32)arg0->field_0x954.get();
}

VERIFY(0x02268A14, func_02268A14);
