#include "paintsplash.h"
#include "Class_02716BFC.h"

static s32 callFieldTarget_02716BFC(Class_02716BFC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02716BFC, s32, self, arg);
    if (arg == 0u)
        return -1;
    u32 target = self->field_0x4C.get();
    if (target == 0u)
        return 0;
    return gabi::call<s32>(0x0271D52C, target, arg);
}

VERIFY(0x02716BFC, callFieldTarget_02716BFC);
