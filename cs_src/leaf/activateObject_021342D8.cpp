#include "paintsplash.h"

struct Vtable021342D8 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};

struct Object021342D8 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x2[0x2];
    gptr<Vtable021342D8> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object021342D8, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Object021342D8, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable021342D8, mFunc0x44, 0x44);

static void activateObject021342D8(Object021342D8* self)
{
    PAINTSPLASH_FUNC(0x021342D8, void, self);
    if (self->mFlag0x1 == 0u) {
        gabi::call<void>(0x021302F0, self);
        gabi::call_ptr<void>(self->mVtable0x4->mFunc0x44, self);
    }
}

VERIFY(0x021342D8, activateObject021342D8);
