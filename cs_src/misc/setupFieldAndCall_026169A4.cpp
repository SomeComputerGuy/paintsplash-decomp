#include "paintsplash.h"

struct Self026169A4 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Self026169A4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self026169A4, mField0x20, 0x20);

static void setupFieldAndCall_026169A4(Self026169A4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026169A4, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->mField0x1C = 0x1008FFC8u;
    gabi::call<void>(0x0241413C, (u32)self->mField0x20);
    if ((flag & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026169A4, setupFieldAndCall_026169A4);
