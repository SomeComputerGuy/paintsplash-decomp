#include "paintsplash.h"

struct Owner0217F9A8 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Owner0217F9A8, mField0x1, 0x1);

static void callWhenField0x1Set_0217F9A8(Owner0217F9A8* self)
{
    PAINTSPLASH_FUNC(0x0217F9A8, void, self);
    if (self->mField0x1 != 0) {
        gabi::call<void>(0x0217AE5C, self);
    }
}

VERIFY(0x0217F9A8, callWhenField0x1Set_0217F9A8);
