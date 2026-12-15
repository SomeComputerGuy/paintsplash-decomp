#include "paintsplash.h"

struct FlagObj02323F24 {
    u8 _pad0xE4[0xE4];
    be<u8> mField0xE4;
};

PAINTSPLASH_OFFSET(FlagObj02323F24, mField0xE4, 0xE4);

static u32 configureOrFallback02323F24(u32 self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02323F24, u32, self, mode);
    u32 getter = gabi::call<u32>(0x02323844, self);
    if (mode == 0) {
        gabi::call<void>(0x0231E9DC, getter, 0x100379B8u, 0u);
        gabi::call<void>(0x023212F4, getter);
        return 1;
    }
    u32 result = gabi::call<u32>(0x0231E5C4, getter, 0x100379B8u, 1u, 1u, 0x400u, 1u, 1u, 0u, 0u);
    if (result == 0)
        return result;
    u32 helper = gabi::call<u32>(0x0225A598, getter);
    gabi::at<FlagObj02323F24>(helper)->mField0xE4 = 1;
    gabi::call<void>(0x02321300, getter, 10u);
    return result;
}

VERIFY(0x02323F24, configureOrFallback02323F24);
