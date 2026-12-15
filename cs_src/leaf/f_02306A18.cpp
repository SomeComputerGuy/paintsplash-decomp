#include "paintsplash.h"

struct Inner02306A18 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct State02306A18 {
    u8 _pad0x04[0x04];
    be<u8> mActive0x04;
    u8 _pad0x05[0x03];
    gptr<Inner02306A18> mInner0x08;
};

PAINTSPLASH_OFFSET(State02306A18, mActive0x04, 0x04);
PAINTSPLASH_OFFSET(State02306A18, mInner0x08, 0x08);
PAINTSPLASH_OFFSET(Inner02306A18, mFunc0x1C, 0x1C);

static void f_02306A18(State02306A18* self)
{
    PAINTSPLASH_FUNC(0x02306A18, void, self);
    if (self->mActive0x04 != 0) {
        gabi::call_ptr<void>(self->mInner0x08->mFunc0x1C, self);
        self->mActive0x04 = 0;
    }
}

VERIFY(0x02306A18, f_02306A18);
