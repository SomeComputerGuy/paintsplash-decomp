#include "paintsplash.h"

struct Object020888E4 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Object020888E4, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object020888E4, mField0x50, 0x50);

static void activateObjectIfEnabled_020888E4(u32 first, Object020888E4* self)
{
    PAINTSPLASH_FUNC(0x020888E4, void, first, self);
    if ((self->mField0x50 & 0x10000000u) != 0 && (self->mField0x4C & 0x80000000u) == 0) {
        gabi::call<void>(0x02051350, self, 0x61u, (s32)gabi::load<s16>(gabi::ea(self) + 0x52u));
        gabi::call<void>(0x020A7124, reinterpret_cast<u8*>(self) + 0x40u, 1u);
        gabi::call<void>(0x020FDEB0, reinterpret_cast<u8*>(self) + 0x40u, reinterpret_cast<u8*>(self) + 0x40u, (s32)gabi::load<s16>(gabi::ea(self) + 0x52u), (self->mField0x50 >> 30) & 1u);
    }
}

VERIFY(0x020888E4, activateObjectIfEnabled_020888E4);
