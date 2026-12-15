#include "paintsplash.h"

struct Flags024318B8 {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
    be<u32> mField0xB8;
    u8 _pad0xBC[0xC];
    be<u8> mField0xC8;
    be<u8> mField0xC9;
};

PAINTSPLASH_OFFSET(Flags024318B8, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Flags024318B8, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Flags024318B8, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Flags024318B8, mField0xC9, 0xC9);

static void clearObjectFlags024318B8(Flags024318B8* self)
{
    PAINTSPLASH_FUNC(0x024318B8, void, self);
    if (self->mField0xC9 != 0)
        self->mField0xC9 = 0;
    if (self->mField0xC8 == 0)
        return;
    u32 linked = gabi::call<u32>(0x0269A1E4, gabi::ea(self) + 0x94u, 0u);
    gabi::call<void>(0x0241406C, linked);
    gabi::call<void>(0x024140A0, self->mField0xB4.get());
    gabi::call<void>(0x024140A0, self->mField0xB8.get());
    self->mField0xC8 = 0;
}

VERIFY(0x024318B8, clearObjectFlags024318B8);
