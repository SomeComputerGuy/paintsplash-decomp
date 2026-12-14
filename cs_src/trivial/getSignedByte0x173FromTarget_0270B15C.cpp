#include "paintsplash.h"

struct Inner0270B15C {
    u8 _pad0x173[0x173];
    be<s8> mField0x173;
};

PAINTSPLASH_OFFSET(Inner0270B15C, mField0x173, 0x173);

struct Object0270B15C {
    u8 _pad0x68[0x68];
    gptr<Inner0270B15C> mTarget0x68;
};

PAINTSPLASH_OFFSET(Object0270B15C, mTarget0x68, 0x68);

static s32 getSignedByte0x173FromTarget_0270B15C(Object0270B15C* self)
{
    PAINTSPLASH_FUNC(0x0270B15C, s32, self);
    Inner0270B15C* target = self->mTarget0x68;
    if (!target) return -1;
    return static_cast<s32>(target->mField0x173);
}

VERIFY(0x0270B15C, getSignedByte0x173FromTarget_0270B15C);
