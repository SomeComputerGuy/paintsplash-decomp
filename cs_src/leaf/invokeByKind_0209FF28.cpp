#include "paintsplash.h"

struct Object0209FF28 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0xD8[0xD8];
    be<s32> mKind;
    u8 _pad0x44[0x44];
    be<u32> mField0x130;
};

PAINTSPLASH_OFFSET(Object0209FF28, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0209FF28, mKind, 0xE8);
PAINTSPLASH_OFFSET(Object0209FF28, mField0x130, 0x130);

static u32 invokeByKind_0209FF28(Object0209FF28* self)
{
    PAINTSPLASH_FUNC(0x0209FF28, u32, self);
    u32 extra = gabi::ea(self) + 0xE0u;
    if (self->mKind < 6) {
        return gabi::call<u32>(0x020D79BC, self->mField0xC.get(), self, self->mField0x130.get(), extra, 0u);
    }
    return gabi::call<u32>(0x020D7A64, self->mField0xC.get(), self->mField0x130.get(), self, extra, 0u);
}

VERIFY(0x0209FF28, invokeByKind_0209FF28);
