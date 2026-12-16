#include "paintsplash.h"

struct Inner022A79F8 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Owner022A79F8 {
    u8 _pad0xC[0xC];
    gptr<Inner022A79F8> mInner0xC;
};

PAINTSPLASH_OFFSET(Inner022A79F8, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Owner022A79F8, mInner0xC, 0xC);

static void runVirtual022A79F8(Owner022A79F8* self)
{
    PAINTSPLASH_FUNC(0x022A79F8, void, self);
    if (gabi::call_ptr<u32>(self->mInner0xC->mFunc0x34, self) == 0)
        gabi::call<void>(0x022A767C, self, 1u);
}

VERIFY(0x022A79F8, runVirtual022A79F8);
