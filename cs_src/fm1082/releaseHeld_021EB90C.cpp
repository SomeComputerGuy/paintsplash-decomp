#include "paintsplash.h"

struct Obj021EB90C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x08[0x04];
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Obj021EB90C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Obj021EB90C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Obj021EB90C, mField0x0C, 0x0C);

static void releaseHeld_021EB90C(Obj021EB90C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021EB90C, void, self, flags);
    if (!self)
        return;
    u32 held = self->mField0x04.get(); self->mField0x0C = 0x10022050u;
    if (held != 0) {
        gabi::call<void>(0x024140A0, held); self->mField0x00 = 0, self->mField0x04 = 0;
    }
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021EB90C, releaseHeld_021EB90C);
