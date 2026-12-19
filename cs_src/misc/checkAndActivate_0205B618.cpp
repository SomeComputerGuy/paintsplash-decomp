#include "paintsplash.h"
#include "Class_0205B618.h"

static u32 checkAndActivate0205B618(Class_0205B618* self, u32 second)
{
    PAINTSPLASH_FUNC(0x0205B618, u32, self, second);
    u32 target = self->field_0x48.get();
    if ((s32)target == 0)
        return 1;
    if ((gabi::load<u32>(second + 0x10u) & 0x40000000u) != 0)
        return 1;
    if ((gabi::load<u32>(second + 0x10u) & 0x10000000u) == 0)
        return 1;
    s32 value = (s32)(s16)gabi::load<u16>(second + 0x12u);
    u32 resolved = gabi::call<u32>(0x020FE968, target, (u32)value);
    if ((s32)resolved == 0)
        return 1;
    if ((s32)(u32)gabi::load<u8>(resolved + 0x24u) != 0)
        return 1;
    u32 result = gabi::call<u32>(0x020A7280, resolved + 0x10u);
    if ((s32)result != 0)
        return 1;
    gabi::store<u8>(resolved + 0x24u, 1);
    return 0;
}

VERIFY(0x0205B618, checkAndActivate0205B618);
