#include "paintsplash.h"

struct Vtable02134220 {
    u8 _pad0x44[0x44];
    be<u32> mFunc0x44;
};

struct Object02134220 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    u8 _pad0x2[0x2];
    gptr<Vtable02134220> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object02134220, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Object02134220, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable02134220, mFunc0x44, 0x44);

static void deactivateObject02134220(Object02134220* self)
{
    PAINTSPLASH_FUNC(0x02134220, void, self);
    if (self->mFlag0x1 != 0u) {
        gabi::call_ptr<void>(self->mVtable0x4->mFunc0x44, self);
        gabi::call<void>(0x02130294, self);
    }
}

VERIFY(0x02134220, deactivateObject02134220);
