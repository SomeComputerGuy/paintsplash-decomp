#include "paintsplash.h"

struct Self0264D82C {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Self0264D82C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self0264D82C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self0264D82C, mField0x58, 0x58);

static void initSelfPointers_0264D82C(Self0264D82C* self)
{
    PAINTSPLASH_FUNC(0x0264D82C, void, self);
    self->mField0x58 = gabi::ea(self) + 0x5Du, self->mField0x50 = gabi::ea(self) + 0x9Du, self->mField0x54 = gabi::ea(self) + 0xDDu;
}

VERIFY(0x0264D82C, initSelfPointers_0264D82C);
