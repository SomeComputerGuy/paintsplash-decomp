#include "paintsplash.h"

struct Self021C75F8 {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
    be<u32> mField0x9C;
    be<u32> mField0xA0;
};

PAINTSPLASH_OFFSET(Self021C75F8, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Self021C75F8, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Self021C75F8, mField0xA0, 0xA0);

static u32 setCurrentValue_021C75F8(Self021C75F8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021C75F8, u32, self, value);
    if ((u32)self->mField0xA0 == value) {
        return gabi::ea(self);
    }
    self->mField0xA0 = value;
    u32 stored = (u32)self->mField0xA0;
    u32 byteOffset = ((stored << 2) | (stored >> 30)) & 0xFFFFFFFCu;
    u32 entry = gabi::load<u32>(gabi::ea(self) + byteOffset + 0xA4u);
    self->mField0x98 = entry;
    u32 applied = gabi::call<u32>(0x021C8B70, entry);
    self->mField0x9C = applied;
    return applied;
}

VERIFY(0x021C75F8, setCurrentValue_021C75F8);
