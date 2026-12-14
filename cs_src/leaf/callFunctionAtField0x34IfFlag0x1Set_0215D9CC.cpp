#include "paintsplash.h"

struct Holder0215D9CC {
    u8 _pad0x34[0x34];
    be<u32> mFunction0x34;
};

struct Object0215D9CC {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x2[0x2];
    gptr<Holder0215D9CC> mField0x4;
};

PAINTSPLASH_OFFSET(Holder0215D9CC, mFunction0x34, 0x34);
PAINTSPLASH_OFFSET(Object0215D9CC, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Object0215D9CC, mField0x4, 0x4);

static void callFunctionAtField0x34IfFlag0x1Set_0215D9CC(Object0215D9CC* self)
{
    PAINTSPLASH_FUNC(0x0215D9CC, void, self);
    if (self->mFlag0x1 == 0) return;
    gabi::call_ptr<void>(self->mField0x4->mFunction0x34, self);
}

VERIFY(0x0215D9CC, callFunctionAtField0x34IfFlag0x1Set_0215D9CC);
