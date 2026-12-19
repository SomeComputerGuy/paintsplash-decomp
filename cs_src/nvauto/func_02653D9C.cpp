#include "paintsplash.h"
#include "Class_02653D9C.h"

static s32 func_02653D9C(Class_02653D9C* arg0)
{
    PAINTSPLASH_FUNC(0x02653D9C, s32, arg0);
    return (s32)arg0->field_0xC6C.get();
}

VERIFY(0x02653D9C, func_02653D9C);
