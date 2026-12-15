#include "paintsplash.h"

struct Object022A83D0 {
    u8 _pad0xC[0xC];
    gptr<struct Inner022A83D0> mField0xC;
};

struct Inner022A83D0 {
    u8 _pad0x84[0x84];
    be<u32> mFunc0x84;
};

struct Result022A83D0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Object022A83D0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Inner022A83D0, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(Result022A83D0, mField0x18, 0x18);

static u32 find022A83D0(Object022A83D0* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x022A83D0, u32, self, arg2);
    u32 func = self->mField0xC->mFunc0x84;
    u32 result = gabi::call_ptr<u32>(func, self, arg2);
    if ((s32)result != 0) return 0;
    Result022A83D0* holder = gabi::at<Result022A83D0>(gabi::call<u32>(0x0225B5D8u, arg2));
    if ((holder->mField0x18.get() & 1u) == 0u) return 0;
    u32 value = gabi::call<u32>(0x022A7488u, self);
    u32 next = gabi::call<u32>(0x0228C8A4u, 0u, arg2, value);
    if ((s32)next == 0) return 0;
    u32 found = gabi::call<u32>(0x0228552Cu, next);
    u32 count = found != 0u ? (u32)__builtin_clz(found) : 32u;
    return rotl32(count, 27) & 0x07FFFFFFu;
}

VERIFY(0x022A83D0, find022A83D0);
