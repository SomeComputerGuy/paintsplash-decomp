#include "paintsplash.h"

struct Obj0225F3E8 {
    u8 _pad0x3B0[0x3B0];
    be<u32> mField0x3B0;
    be<u32> mField0x3B4;
    u8 _pad0x3B8[0x4E0];
    be<u32> mField0x898;
};

PAINTSPLASH_OFFSET(Obj0225F3E8, mField0x3B0, 0x3B0);
PAINTSPLASH_OFFSET(Obj0225F3E8, mField0x3B4, 0x3B4);
PAINTSPLASH_OFFSET(Obj0225F3E8, mField0x898, 0x898);

static void cleanup0225F3E8(Obj0225F3E8* self)
{
    PAINTSPLASH_FUNC(0x0225F3E8, void, self);
    u32 linked = self->mField0x898;
    if (linked != 0) {
        gabi::call<void>(0x02287330, gabi::load<u32>(0x100B497Cu), linked);
    }
    u32 first = self->mField0x3B0;
    if (first != 0) {
        gabi::call<void>(0x0241406C, first);
        self->mField0x3B0 = 0;
    }
    u32 second = self->mField0x3B4;
    if (second != 0) {
        gabi::call<void>(0x0241406C, second);
        self->mField0x3B4 = 0;
    }
}

VERIFY(0x0225F3E8, cleanup0225F3E8);
