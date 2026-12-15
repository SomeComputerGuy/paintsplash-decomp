#include "paintsplash.h"

struct Obj0222D990 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    u8 _pad0x58[0xFC - 0x58];
    be<u32> mField0xFC;
};

PAINTSPLASH_OFFSET(Obj0222D990, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj0222D990, mField0xFC, 0xFC);

static void resetTargetAndDestroy0222D990(Obj0222D990* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0222D990, void, self, flags);
    if (!self)
        return;
    u32 targetAddress = self->mField0xFC.get(); self->mField0x54 = 0x10028318u; gabi::store<u32>(targetAddress + 0xA8u, 0u);
    gabi::call<void>(0x02377884, self->mField0xFC.get());
    gabi::call<void>(0x0222CB3C, self, 0u);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0222D990, resetTargetAndDestroy0222D990);
