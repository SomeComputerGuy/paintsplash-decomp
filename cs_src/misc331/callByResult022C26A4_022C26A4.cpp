#include "paintsplash.h"

struct Inner022C26A4 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct Self022C26A4 {
    u8 _pad0x974[0x974];
    gptr<Inner022C26A4> mInner0x974;
};

PAINTSPLASH_OFFSET(Inner022C26A4, mFunc0x10C, 0x10C);
PAINTSPLASH_OFFSET(Self022C26A4, mInner0x974, 0x974);

static void callByResult022C26A4(u32 unused, Self022C26A4* self)
{
    PAINTSPLASH_FUNC(0x022C26A4, void, unused, self);
    s32 result = gabi::call<s32>(0x0226449C, self, 0x10030D5Cu, 0u);
    if (result == 0) {
        gabi::call<void>(0x0225D560, self, 1u, 1u, 1u);
        return;
    }
    u32 fn = self->mInner0x974->mFunc0x10C;
    gabi::call_ptr<void>(fn, self, 0x10030D5Cu, 0u, 0u);
    gabi::call<void>(0x0225D57C, self, 1u, 1u, 1u);
}

VERIFY(0x022C26A4, callByResult022C26A4);
