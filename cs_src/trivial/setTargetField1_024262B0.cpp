#include "paintsplash.h"

struct TargetObject024262B0 {
    u8 _pad0xE4[0xE4];
    be<u8> mField0xE4;
};

PAINTSPLASH_OFFSET(TargetObject024262B0, mField0xE4, 0xE4);

struct Object024262B0 {
    u8 _pad0xEC[0xEC];
    gptr<TargetObject024262B0> mTargetObject0xEC;
};

PAINTSPLASH_OFFSET(Object024262B0, mTargetObject0xEC, 0xEC);

static void setTargetField1_024262B0(Object024262B0* self)
{
    PAINTSPLASH_FUNC(0x024262B0, void, self);
    TargetObject024262B0* targetObject = self->mTargetObject0xEC;
    if (!targetObject) return;
    targetObject->mField0xE4 = 1;
}

VERIFY(0x024262B0, setTargetField1_024262B0);
