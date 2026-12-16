#include "paintsplash.h"

struct Inner02716A14 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Obj02716A14 {
    u8 _pad0x18[0x18];
    gptr<Inner02716A14> mInner0x18;
    u8 _pad0x1C[0x04];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Obj02716A14, mInner0x18, 0x18);
PAINTSPLASH_OFFSET(Obj02716A14, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Inner02716A14, mFunc0x24, 0x24);

static u32 freeAndCall02716A14(Obj02716A14* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02716A14, u32, self, arg);
    if ((s32)self->mField0x20 != 0) {
        gabi::call<void>(0xC0004558, arg);
    }
    gabi::call<void>(0x0271182C, self, arg);
    gabi::call_ptr<u32>(self->mInner0x18->mFunc0x24, self);
    return 0u;
}

VERIFY(0x02716A14, freeAndCall02716A14);
