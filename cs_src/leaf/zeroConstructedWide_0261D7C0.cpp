#include "paintsplash.h"

struct ZeroConstructed0261D7C0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(ZeroConstructed0261D7C0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(ZeroConstructed0261D7C0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ZeroConstructed0261D7C0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ZeroConstructed0261D7C0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ZeroConstructed0261D7C0, mField0x10, 0x10);

static ZeroConstructed0261D7C0* zeroConstructedWide_0261D7C0(ZeroConstructed0261D7C0* self)
{
    PAINTSPLASH_FUNC(0x0261D7C0, ZeroConstructed0261D7C0*, self);
    if (self == nullptr) {
        self = gabi::call<ZeroConstructed0261D7C0*>(0x02413DACu, 0x14u);
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x10 = 0u;
    self->mField0x0 = self->mField0x10.get();
    self->mField0xC = self->mField0x0.get();
    self->mField0x4 = self->mField0xC.get();
    self->mField0x8 = self->mField0x4.get();
    return self;
}

VERIFY(0x0261D7C0, zeroConstructedWide_0261D7C0);
