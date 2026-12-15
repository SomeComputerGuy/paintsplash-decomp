#include "paintsplash.h"

struct Holder022A4D44 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder022A4D44, mField0xC, 0xC);

static u32 getField0xCIfRegistered_022A4D44(Holder022A4D44* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x022A4D44, u32, self, arg2);
    if (self->mField0xC != 0) {
        if (gabi::call<u32>(0x022A74B4, self->mField0xC.get(), arg2) != 0) {
            return self->mField0xC;
        }
    }
    return 0;
}

VERIFY(0x022A4D44, getField0xCIfRegistered_022A4D44);
