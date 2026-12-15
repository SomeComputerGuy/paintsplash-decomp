#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02552EAC);

struct GlobalResult02552EAC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalResult02552EAC, mField0x14, 0x14);

static u32 forward02552EAC_02552EAC(Object02552EAC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02552EAC, u32, self, argument);
    u32 result = 0u;
    u32 fetched = gabi::call<u32>(0x022D9420, gabi::load<u32>(0x100B5EF4u));
    if (fetched != 0u) {
        u32 object = gabi::call<u32>(0x0225A598, fetched);
        u32 convertedSelf = gabi::call<u32>(0x0211E564, self);
        result = gabi::call<u32>(0x021C7D20, object, convertedSelf, argument);
    }
    u32 globalResultAddress = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<GlobalResult02552EAC>(globalResultAddress)->mField0x14 = 1u;
    return result;
}

VERIFY(0x02552EAC, forward02552EAC_02552EAC);
