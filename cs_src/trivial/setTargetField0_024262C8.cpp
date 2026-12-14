#include "paintsplash.h"

struct TargetObject024262C8 {
    u8 _pad0xE4[0xE4];
    be<u8> mField0xE4;
};

PAINTSPLASH_OFFSET(TargetObject024262C8, mField0xE4, 0xE4);

struct Object024262C8 {
    u8 _pad0xEC[0xEC];
    gptr<TargetObject024262C8> mTargetObject0xEC;
};

PAINTSPLASH_OFFSET(Object024262C8, mTargetObject0xEC, 0xEC);

static void setTargetField0_024262C8(Object024262C8* self)
{
    PAINTSPLASH_FUNC(0x024262C8, void, self);
    TargetObject024262C8* targetObject = self->mTargetObject0xEC;
    if (!targetObject) return;
    targetObject->mField0xE4 = 0;
}

VERIFY(0x024262C8, setTargetField0_024262C8);
