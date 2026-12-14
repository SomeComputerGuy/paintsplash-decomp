#include "paintsplash.h"

struct Inner0270B17C {
    u8 _pad0x177[0x177];
    be<s8> mField0x177;
};

PAINTSPLASH_OFFSET(Inner0270B17C, mField0x177, 0x177);

struct Object0270B17C {
    u8 _pad0x68[0x68];
    gptr<Inner0270B17C> mTarget0x68;
};

PAINTSPLASH_OFFSET(Object0270B17C, mTarget0x68, 0x68);

static s32 getSignedByte0x177FromTarget_0270B17C(Object0270B17C* self)
{
    PAINTSPLASH_FUNC(0x0270B17C, s32, self);
    Inner0270B17C* target = self->mTarget0x68;
    if (!target) return -1;
    return static_cast<s32>(target->mField0x177);
}

VERIFY(0x0270B17C, getSignedByte0x177FromTarget_0270B17C);
