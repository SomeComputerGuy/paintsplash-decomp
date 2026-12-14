#include "paintsplash.h"

struct Mid0216340C {
    u8 _pad0x0[0xE5];
    be<u8> mField0xE5;
};

PAINTSPLASH_OFFSET(Mid0216340C, mField0xE5, 0xE5);

struct Holder0216340C {
    u8 _pad0x0[0x38];
    gptr<Mid0216340C> mField0x38;
};

PAINTSPLASH_OFFSET(Holder0216340C, mField0x38, 0x38);

struct Struct0216340C {
    u8 _pad0x0[0x57CC];
    be<u32> mIndex0x57CC;
};

PAINTSPLASH_OFFSET(Struct0216340C, mIndex0x57CC, 0x57CC);

static u8 getByteAtIndex_0216340C(Struct0216340C* self)
{
    PAINTSPLASH_FUNC(0x0216340C, u8, self);
    Holder0216340C* holder = gabi::at<Holder0216340C>(gabi::ea(self) + self->mIndex0x57CC * 0x28);
    Mid0216340C* mid = holder->mField0x38;
    if (mid == nullptr) {
        return 0;
    }
    return mid->mField0xE5;
}

VERIFY(0x0216340C, getByteAtIndex_0216340C);
