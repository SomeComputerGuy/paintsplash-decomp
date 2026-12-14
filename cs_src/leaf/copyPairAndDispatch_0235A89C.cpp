#include "paintsplash.h"

struct Object0235A89C {
    u8 _pad0xF8[0xF8];
    be<u32> mValue0xF8;
    be<u32> mValue0xFC;
    be<u32> mValue0x100;
    be<u32> mValue0x104;
};

PAINTSPLASH_OFFSET(Object0235A89C, mValue0xF8, 0xF8);
PAINTSPLASH_OFFSET(Object0235A89C, mValue0xFC, 0xFC);
PAINTSPLASH_OFFSET(Object0235A89C, mValue0x100, 0x100);
PAINTSPLASH_OFFSET(Object0235A89C, mValue0x104, 0x104);

static void copyPairAndDispatch_0235A89C(Object0235A89C* self)
{
    PAINTSPLASH_FUNC(0x0235A89C, void, self);
    if (self->mValue0x100 == self->mValue0xF8 && self->mValue0x104 == self->mValue0xFC)
        return;
    self->mValue0x100 = self->mValue0xF8, self->mValue0x104 = self->mValue0xFC;
    gabi::call<void>(0x0235A844, self);
}

VERIFY(0x0235A89C, copyPairAndDispatch_0235A89C);
