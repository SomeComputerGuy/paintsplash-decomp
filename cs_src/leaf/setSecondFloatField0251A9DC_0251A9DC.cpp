#include "paintsplash.h"
#include "g_globals.h"

static u32 setSecondFloatField0251A9DC(u32 self, u32 argument, double value)
{
    PAINTSPLASH_FUNC(0x0251A9DC, u32, self, argument, value);
    u32 found = gabi::call<u32>(0x0251611Cu, self, argument, 1u);
    if ((s32)found != 0) {
        u32 holder = gabi::load<u32>(found + 0x64u);
        f32 current = gabi::f32_from_bits(gabi::load<u32>(holder + 0x24u));
        if (!((double)current == value)) {
            u32 flagTarget = gabi::load<u32>(holder + 0x10u);
            gabi::store<f32>(holder + 0x24u, gabi::f32_from_fpr(value));
            gabi::store<u8>(flagTarget, 1u);
        }
    }
    u32 notify = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(notify + 0x14u, 1u);
    return notify;
}

VERIFY(0x0251A9DC, setSecondFloatField0251A9DC);
