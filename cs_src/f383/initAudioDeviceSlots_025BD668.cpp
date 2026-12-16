#include "paintsplash.h"

struct Self025BD668 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self025BD668, mField0x4, 4);
PAINTSPLASH_OFFSET(Self025BD668, mField0x8, 8);
PAINTSPLASH_OFFSET(Self025BD668, mField0xC, 0xC);

static Self025BD668* initAudioDeviceSlots_025BD668(Self025BD668* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x025BD668, Self025BD668*, self, argR4);
    if (self == nullptr) { self = gabi::call<Self025BD668*>(0x02413DAC, 0x10u); if (self == nullptr) return nullptr; } self->mField0x4 = argR4; u32 firstSlot = gabi::ea(gabi::call<void*>(0x02413DAC, 0x2C8u)); if (firstSlot != 0u) firstSlot = gabi::call<u32>(0x025BCFFC, firstSlot); self->mField0x8 = firstSlot; *gabi::at<be<u32>>(0x100B5BC0u) = firstSlot;
    u32 secondSlot = gabi::ea(gabi::call<void*>(0x02413DAC, 0x2C8u)); if (secondSlot != 0u) secondSlot = gabi::call<u32>(0x025BCFFC, secondSlot); self->mField0xC = secondSlot; *gabi::at<be<u32>>(0x100B5BC4u) = secondSlot; gabi::call<void>(0xC0004BB0u, 1u, 0x025BD0B4u); gabi::call<void>(0xC0004BB0u, 0u, 0x025BD388u); return self;
}

VERIFY(0x025BD668, initAudioDeviceSlots_025BD668);
