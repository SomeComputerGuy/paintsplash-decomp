#include "paintsplash.h"

struct FlagObj02324044 {
    u8 _pad0xE4[0xE4];
    be<u8> mField0xE4;
};

PAINTSPLASH_OFFSET(FlagObj02324044, mField0xE4, 0xE4);

static u32 configureMode4_02324044(u32 self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02324044, u32, self, mode);
    u32 getter = gabi::call<u32>(0x02323844, self);
    if (mode == 0) {
        gabi::call<void>(0x0231E9DC, getter, 0x100379D8u, 0u);
        return gabi::call<u32>(0x023212F4, getter);
    }
    u32 helper = gabi::call<u32>(0x0225A598, getter);
    gabi::at<FlagObj02324044>(helper)->mField0xE4 = 1;
    gabi::call<void>(0x0231E5C4, getter, 0x100379D8u, 1u, 1u, 0x259u, 1u, 1u, 0u, 0u);
    return gabi::call<u32>(0x02321300, getter, 4u);
}

VERIFY(0x02324044, configureMode4_02324044);
