#include "paintsplash.h"

struct Holder0271BAA8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x30[0x30 - 0x8];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Holder0271BAA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Holder0271BAA8, mField0x30, 0x30);

static u32 freeAndClear_0271BAA8(Holder0271BAA8* self)
{
    PAINTSPLASH_FUNC(0x0271BAA8, u32, self);
    if (self->mField0x30 != 0) {
        gabi::call<void>(0xC0004558, self->mField0x4.get());
        self->mField0x30 = 0;
    }
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0271B818, self);
    return 0;
}

VERIFY(0x0271BAA8, freeAndClear_0271BAA8);
