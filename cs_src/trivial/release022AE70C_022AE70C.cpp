#include "paintsplash.h"

struct Obj022AE70C {
    u8 _pad0x6C[0x6C];
    be<u32> mField0x6C;
    be<u32> mField0x70;
};

PAINTSPLASH_OFFSET(Obj022AE70C, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Obj022AE70C, mField0x70, 0x70);

static void release022AE70C(Obj022AE70C* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022AE70C, void, self, flag);
    if (self == nullptr) {
        return;
    }
    u32 linked = (self->mField0x70 = 0x1002E1D0u, self->mField0x6C);
    if (linked != 0) {
        gabi::call<void>(0x02287330, gabi::load<u32>(0x100B497Cu), linked);
        self->mField0x6C = 0;
    }
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022AE70C, release022AE70C);
