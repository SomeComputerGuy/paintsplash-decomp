#include "paintsplash.h"

struct Inner0211F5E8 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

struct Owner0211F5E8 {
    u8 _pad0x9[0x9];
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Inner0211F5E8, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Owner0211F5E8, mField0x9, 0x9);

static void call02130294WithSelfPlus0x8IfByte0x9Set_0211F5E8(Owner0211F5E8* self)
{
    PAINTSPLASH_FUNC(0x0211F5E8, void, self);
    if (self->mField0x9 == 0) {
        return;
    }
    gabi::call<void>(0x02130294, gabi::at<Inner0211F5E8>(gabi::ea(self) + 8u));
}

VERIFY(0x0211F5E8, call02130294WithSelfPlus0x8IfByte0x9Set_0211F5E8);
