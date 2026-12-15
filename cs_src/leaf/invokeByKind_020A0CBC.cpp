#include "paintsplash.h"

struct Object020A0CBC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x80[0x80];
    be<s32> mKind;
    u8 _pad0x44[0x44];
    be<u32> mField0xD8;
};

PAINTSPLASH_OFFSET(Object020A0CBC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object020A0CBC, mKind, 0x90);
PAINTSPLASH_OFFSET(Object020A0CBC, mField0xD8, 0xD8);

static u32 invokeByKind_020A0CBC(Object020A0CBC* self)
{
    PAINTSPLASH_FUNC(0x020A0CBC, u32, self);
    u32 extra = gabi::ea(self) + 0x88u;
    if (self->mKind < 6) {
        return gabi::call<u32>(0x020D79BC, self->mField0xC.get(), self, self->mField0xD8.get(), extra, 0u);
    }
    return gabi::call<u32>(0x020D7A64, self->mField0xC.get(), self->mField0xD8.get(), self, extra, 0u);
}

VERIFY(0x020A0CBC, invokeByKind_020A0CBC);
