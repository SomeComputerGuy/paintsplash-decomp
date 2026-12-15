#include "paintsplash.h"

struct Object025EC1D4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Argument025EC1D4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object025EC1D4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Argument025EC1D4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Argument025EC1D4, mField0x8, 0x8);

static void guardFlag025EC1D4_025EC1D4(Object025EC1D4* self, Argument025EC1D4* argument)
{
    PAINTSPLASH_FUNC(0x025EC1D4, void, self, argument);
    gabi::call<void>(0x0226DCAC, reinterpret_cast<u8*>(self) + 0x10, argument);
    u32 combined = argument->mField0x0 | argument->mField0x4;
    u32 count = combined ? static_cast<u32>(__builtin_clz(combined)) : 32u;
    u32 masked = ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
    if (masked == 0u) {
        u32 result = gabi::call<u32>(0x02414A40, argument);
        if (result != 0u && gabi::load<u32>(result) != 0u && gabi::load<u32>(result + 0x14u) == (u32)argument->mField0x8) {
            self->mField0x4 = 1u;
        }
    }
    gabi::call<void>(0x025EC1C8, self);
}

VERIFY(0x025EC1D4, guardFlag025EC1D4_025EC1D4);
