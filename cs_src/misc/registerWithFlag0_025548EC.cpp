#include "paintsplash.h"

struct Global025548EC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Global025548EC, mField0x14, 0x14);

static u32 registerWithFlag0_025548EC(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025548EC, u32, self, argument);
    u32 saved = gabi::call<u32>(0x022D9420, gabi::load<u32>(0x100B5EF4u));
    u32 temporary = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x021D7930, temporary, saved + 4u, 0u, argument); u32 global = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));

    gabi::at<Global025548EC>(global)->mField0x14 = 1;
    return global;
}

VERIFY(0x025548EC, registerWithFlag0_025548EC);
