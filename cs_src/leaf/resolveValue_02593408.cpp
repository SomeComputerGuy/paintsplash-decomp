#include "paintsplash.h"

struct Held02593408 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Held02593408, mField0x28, 0x28);

static u32 resolveValue_02593408(u32 self)
{
    PAINTSPLASH_FUNC(0x02593408, u32, self);
    u32 object = gabi::call<u32>(0x0265E8E0u, self);
    u32 result = gabi::call<u32>(0x02666CE0u, gabi::at<Held02593408>(object)->mField0x28.get());
    if ((s32)result == 0) return 0xFFFFFFFFu;
    return gabi::call<u32>(0x02674D70u, result);
}

VERIFY(0x02593408, resolveValue_02593408);
