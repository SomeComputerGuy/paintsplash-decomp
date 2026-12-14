#include "paintsplash.h"

struct Target02714EA8 {
    be<s32> mValue0x0;
};

struct Obj02714EA8 {
    u8 _pad0x38[0x38];
    be<s32> mField0x38;
    gptr<Target02714EA8> mTarget0x3C;
};

PAINTSPLASH_OFFSET(Obj02714EA8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Obj02714EA8, mTarget0x3C, 0x3C);

static s32 readLinkedValue_02714EA8(Obj02714EA8* self)
{
    PAINTSPLASH_FUNC(0x02714EA8, s32, self);
    if (!self->mTarget0x3C.get()) {
        return -20;
    }
    if (self->mField0x38 == 0) {
        return -21;
    }
    return self->mTarget0x3C.get()->mValue0x0 - 1;
}

VERIFY(0x02714EA8, readLinkedValue_02714EA8);
