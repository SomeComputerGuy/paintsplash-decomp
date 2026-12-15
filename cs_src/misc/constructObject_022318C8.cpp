#include "paintsplash.h"


struct Self022318C8 {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Self022318C8, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self022318C8, mField0x58, 0x58);

static Self022318C8* constructObject_022318C8(Self022318C8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022318C8, Self022318C8*, self, flags);
    if (self == nullptr) {
        return nullptr;
    }
    self->mField0x54 = 0x100284F8u;
    gabi::call<void>(0x0237F83C, self);
    gabi::call<void>(0x024140A0, gabi::at<void>(self->mField0x58));
    Self022318C8* result = gabi::call<Self022318C8*>(0x0237F88C, self, 0);
    if ((flags & 1u) != 0) {
        return gabi::call<Self022318C8*>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x022318C8, constructObject_022318C8);
