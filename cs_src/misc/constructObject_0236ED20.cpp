#include "paintsplash.h"


struct Self0236ED20 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    u8 _pad0x34[0x9C];
    be<u32> mField0xD0;
    be<u32> mField0xD4;
};

PAINTSPLASH_OFFSET(Self0236ED20, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self0236ED20, mField0xD0, 0xD0);
PAINTSPLASH_OFFSET(Self0236ED20, mField0xD4, 0xD4);

static Self0236ED20* constructObject_0236ED20(Self0236ED20* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236ED20, Self0236ED20*, self, flags);
    if (self == nullptr) {
        return nullptr;
    }
    self->mField0x30 = 0x1003AAF0u;
    gabi::call<void>(0x02374598, gabi::at<void>(self->mField0xD4));
    gabi::call<void>(0x02374598, gabi::at<void>(self->mField0xD0));
    Self0236ED20* result = gabi::call<Self0236ED20*>(0x0236ECA0, gabi::at<Self0236ED20>(gabi::ea(self) + 0x34u), 2);
    if ((flags & 1u) != 0) {
        return gabi::call<Self0236ED20*>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x0236ED20, constructObject_0236ED20);
