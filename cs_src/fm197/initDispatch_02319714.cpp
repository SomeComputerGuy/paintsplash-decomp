#include "paintsplash.h"

struct Inner02319714 {
    u8 _pad0x10C[0x10C];
    be<u32> mFunc0x10C;
};

struct Self02319714 {
    u8 _pad0x974[0x974];
    gptr<Inner02319714> mInner0x974;
};

PAINTSPLASH_OFFSET(Self02319714, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Inner02319714, mFunc0x10C, 0x10C);

static u32 initDispatch_02319714(u32 arg3, Self02319714* self)
{
    PAINTSPLASH_FUNC(0x02319714, u32, arg3, self);
    gabi::call_ptr<void>(self->mInner0x974->mFunc0x10C.get(), self, 0x100372D0u, 0u, 0u);
    gabi::call<void>(0x023196C4, self);
    gabi::call<void>(0x02263498, self);
    gabi::call<void>(0x023177D8, self);
    return gabi::call<u32>(0x022578A4, self);
}

VERIFY(0x02319714, initDispatch_02319714);
