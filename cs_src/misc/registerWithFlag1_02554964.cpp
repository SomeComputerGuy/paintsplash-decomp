#include "paintsplash.h"

struct Global02554964 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Global02554964, mField0x14, 0x14);

static u32 registerWithFlag1_02554964(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02554964, u32, self, argument);
    u32 saved = gabi::call<u32>(0x022D9420, gabi::load<u32>(0x100B5EF4u));
    u32 temporary = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x021D7930, temporary, saved + 4u, 1u, argument);
    u32 global = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Global02554964>(global)->mField0x14 = 1;
    return global;
}

VERIFY(0x02554964, registerWithFlag1_02554964);
