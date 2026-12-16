#include "paintsplash.h"


struct Self0211F740 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x4];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self0211F740, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self0211F740, mField0xC, 0xC);

static Self0211F740* constructObject_0211F740(Self0211F740* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0211F740, Self0211F740*, self, flags);
    if (self == nullptr) {
        return nullptr;
    }
    self->mField0x4 = 0x10016474u, self->mField0xC = 0x100164B4u;
    gabi::call<void>(0x0211F730, self);
    Self0211F740* result = gabi::call<Self0211F740*>(0x0211F5FC, self, 0);
    if ((flags & 1u) != 0) {
        return gabi::call<Self0211F740*>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x0211F740, constructObject_0211F740);
