#include "paintsplash.h"

struct Obj02384F44 {
    u8 _pad0x10C[0x10C];
    be<u8> mByte0x10C;
};

PAINTSPLASH_OFFSET(Obj02384F44, mByte0x10C, 0x10C);

static void update02384F44(Obj02384F44* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02384F44, void, self, arg4);
    if (self->mByte0x10C != 0) {
        gabi::call<void>(0x02384F3C, gabi::load<u32>(0x100B5EC8u), arg4, 0u);
        return;
    }
    u32 resolved = gabi::call<u32>(0x02384ED8, self, arg4);
    gabi::call<void>(0x0233B0D0, resolved, 0u);
    gabi::store<u32>(resolved + 0x284u, gabi::load<u32>(resolved + 0x284u) + 1u);
}

VERIFY(0x02384F44, update02384F44);
