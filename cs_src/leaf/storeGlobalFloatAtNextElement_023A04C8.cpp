#include "paintsplash.h"

struct Obj023A04C8 {
    u8 _pad0x190[0x190];
    be<u32> mBase0x190;
    u8 _pad0x198[0x198 - 0x194];
    be<u32> mCount0x198;
};

PAINTSPLASH_OFFSET(Obj023A04C8, mBase0x190, 0x190);
PAINTSPLASH_OFFSET(Obj023A04C8, mCount0x198, 0x198);

static void storeGlobalFloatAtNextElement_023A04C8(Obj023A04C8* self)
{
    PAINTSPLASH_FUNC(0x023A04C8, void, self);
    u32 count = self->mCount0x198, base = self->mBase0x190;
    self->mCount0x198 = count + 1u, gabi::store<f32>(base + count * 0x28u + 0x20u, gabi::load<f32>(0x1003F1A0u)), gabi::store<f32>(base + count * 0x28u + 0x24u, gabi::load<f32>(0x1003F1A0u));
}

VERIFY(0x023A04C8, storeGlobalFloatAtNextElement_023A04C8);
