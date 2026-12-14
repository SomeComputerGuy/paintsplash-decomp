#include "paintsplash.h"

struct FuncHolder02389618 {
    u8 _pad0x64[0x64];
    be<u32> mFunc0x64;
};

struct Owner02389618 {
    u8 _pad0x24[0x24];
    gptr<FuncHolder02389618> mField0x24;
};

PAINTSPLASH_OFFSET(FuncHolder02389618, mFunc0x64, 0x64);
PAINTSPLASH_OFFSET(Owner02389618, mField0x24, 0x24);

static u32 callThroughField0x24Func0x64_02389618(Owner02389618* self)
{
    PAINTSPLASH_FUNC(0x02389618, u32, self);
    return gabi::call_ptr<u32>(self->mField0x24->mFunc0x64, self);
}

VERIFY(0x02389618, callThroughField0x24Func0x64_02389618);
