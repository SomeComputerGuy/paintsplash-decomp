#include "paintsplash.h"

struct FuncTable02340384 {
    u8 _pad0x3C[0x3C];
    be<u32> mFunc0x3C;
};

struct Inner02340384 {
    u8 _pad0x2B4[0x2B4];
    gptr<FuncTable02340384> mTable0x2B4;
};

struct Object02340384 {
    u8 _pad0x10[0x10];
    gptr<Inner02340384> mInner0x10;
};

PAINTSPLASH_OFFSET(FuncTable02340384, mFunc0x3C, 0x3C);
PAINTSPLASH_OFFSET(Inner02340384, mTable0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Object02340384, mInner0x10, 0x10);

static u32 callFunc0x3CWithArg3_02340384(Object02340384* self)
{
    PAINTSPLASH_FUNC(0x02340384, u32, self);
    Inner02340384* inner = self->mInner0x10;
    if (!inner) return 0u;
    return gabi::call_ptr<u32>(inner->mTable0x2B4->mFunc0x3C, inner, 3u);
}

VERIFY(0x02340384, callFunc0x3CWithArg3_02340384);
