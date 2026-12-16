#include "paintsplash.h"

static u32 initFlagAndCall02222778_02483370(u32 self)
{
    PAINTSPLASH_FUNC(0x02483370, u32, self);
    u32 flagged = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(flagged + 0x14u, 1u);
    u32 result = gabi::call<u32>(0x0211E564u, self);
    u32 value = gabi::call<u32>(0x02222778u, gabi::load<u32>(0x100B5F58u), result);
    return (u32)(s32)(s8)value;
}

VERIFY(0x02483370, initFlagAndCall02222778_02483370);
