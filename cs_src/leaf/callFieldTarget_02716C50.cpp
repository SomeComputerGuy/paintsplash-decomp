#include "paintsplash.h"
#include "Class_02716C50.h"

static s32 callFieldTarget_02716C50(Class_02716C50* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02716C50, s32, self, arg);
    if (arg == 0u)
        return -1;
    u32 target = self->field_0x54.get();
    if (target == 0u)
        return 0;
    return gabi::call<s32>(0x0271E73C, target, arg);
}

VERIFY(0x02716C50, callFieldTarget_02716C50);
