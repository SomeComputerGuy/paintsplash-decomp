#include "paintsplash.h"
#include "Class_02716BA8.h"

static s32 callFieldTarget_02716BA8(Class_02716BA8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02716BA8, s32, self, arg);
    if (arg == 0u)
        return -1;
    u32 target = self->field_0x50.get();
    if (target == 0u)
        return 0;
    return gabi::call<s32>(0x02718C84, target, arg);
}

VERIFY(0x02716BA8, callFieldTarget_02716BA8);
