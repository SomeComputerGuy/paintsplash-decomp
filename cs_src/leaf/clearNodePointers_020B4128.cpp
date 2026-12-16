#include "paintsplash.h"

struct Inner020B4128 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    be<u32> mField0x08;
    u8 _pad0x24[0x24 - 0x0C];
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

struct Self020B4128 {
    gptr<Inner020B4128> mField0x00;
    u8 _pad0x3C[0x3C - 0x04];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    u8 _pad0x54[0x54 - 0x4C];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Inner020B4128, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Inner020B4128, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Inner020B4128, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Inner020B4128, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Inner020B4128, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self020B4128, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Self020B4128, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self020B4128, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self020B4128, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Self020B4128, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Self020B4128, mField0x54, 0x54);

static void clearNodePointers_020B4128(Self020B4128* self)
{
    PAINTSPLASH_FUNC(0x020B4128, void, self);
    if ((s32)self->mField0x40.get() != 0) {
        (void)self->mField0x44.get(); self->mField0x44 = 0u; u32 field40 = self->mField0x40.get();
        if (field40 != gabi::ea(self) + 0x4Cu) {
            gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), field40);
        }
    }
    Inner020B4128* inner = self->mField0x00.get(); self->mField0x48 = 0u; self->mField0x40 = 0u; self->mField0x44 = 0u;
    if (gabi::ea(inner) != 0u) {
        gabi::call<void>(0x020B3BECu, self, inner->mField0x04.get());
        gabi::call<void>(0x020B3BECu, self, inner->mField0x08.get());
        if ((s32)inner->mField0x24.get() != 0) {
            (void)inner->mField0x28.get(); inner->mField0x28 = 0u; u32 field24 = inner->mField0x24.get();
            if (field24 != gabi::ea(inner) + 0x30u) {
                gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), field24);
            }
        }
        inner->mField0x24 = 0u; inner->mField0x2C = 0u; gabi::call<void>(0x020FBA7Cu, gabi::ea(inner) + 0x14u, 2u); gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), inner); self->mField0x3C = self->mField0x3C.get() - 1u;
    }
    self->mField0x00 = nullptr; self->mField0x54 = 0u;
}

VERIFY(0x020B4128, clearNodePointers_020B4128);
