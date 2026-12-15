#include "paintsplash.h"

struct Sub02249A70 {
    gptr<void> mField0x0;
    be<u8> mField0x4;
};

struct Target02249A70 {
    u8 _pad0x118[0x118];
    Sub02249A70 mSub;
};

PAINTSPLASH_OFFSET(Sub02249A70, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Target02249A70, mSub, 0x118);

static u32 checkField_02249A70(u32 unused, Target02249A70* self)
{
    PAINTSPLASH_FUNC(0x02249A70, u32, unused, self);
    Sub02249A70* sub = &self->mSub;
    if (gabi::call<u32>(0x021152F4, sub->mField0x0.get()) == 0) {
        sub->mField0x4 = 0;
        return 0;
    }
    return sub->mField0x4.get() == 0 ? 1 : 0;
}

VERIFY(0x02249A70, checkField_02249A70);
