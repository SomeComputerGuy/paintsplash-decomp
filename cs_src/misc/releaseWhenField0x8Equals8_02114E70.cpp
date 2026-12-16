#include "paintsplash.h"

struct Obj02114E70 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj02114E70, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02114E70, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02114E70, mField0x8, 0x8);

static void releaseWhenField0x8Equals8_02114E70(Obj02114E70* self)
{
    PAINTSPLASH_FUNC(0x02114E70, void, self);
    if (self->mField0x8 == 8) {
        u32 zero;
        zero = 0;
        Obj02114E70* target;
        target = self;
        gabi::call<void>(0x02004CD4, (u32)target->mField0x0);
        target->mField0x8 = target->mField0x0 = zero;
    }
}

VERIFY(0x02114E70, releaseWhenField0x8Equals8_02114E70);
