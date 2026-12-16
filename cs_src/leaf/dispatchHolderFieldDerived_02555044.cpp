#include "paintsplash.h"

struct GlobalMark02555044 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark02555044, mValue0x14, 0x14);

static u32 dispatchHolderFieldDerived_02555044(u32 self)
{
    PAINTSPLASH_FUNC(0x02555044, u32, self);
    u32 holder = gabi::call<u32>(0x022D9420, (u32)gabi::load<u32>(0x100B5EF4u));
    u32 derived = gabi::call<u32>(0x0211E564, self);
    u32 field = gabi::load<u32>(holder + 0x980u);
    return gabi::call<u32>(0x022443A4, field, derived);
}

VERIFY(0x02555044, dispatchHolderFieldDerived_02555044);
