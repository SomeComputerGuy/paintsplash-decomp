#include "paintsplash.h"

struct FuncHolder02379F74 {
    u8 _pad0x3C[0x3C];
    be<u32> mFunc0x3C;
};

struct Owner02379F74 {
    u8 _pad0x100[0x100];
    gptr<FuncHolder02379F74> mField0x100;
};

PAINTSPLASH_OFFSET(FuncHolder02379F74, mFunc0x3C, 0x3C);
PAINTSPLASH_OFFSET(Owner02379F74, mField0x100, 0x100);

static u32 callThroughField0x100Func0x3C_02379F74(Owner02379F74* self)
{
    PAINTSPLASH_FUNC(0x02379F74, u32, self);
    return gabi::call_ptr<u32>(self->mField0x100->mFunc0x3C, self);
}

VERIFY(0x02379F74, callThroughField0x100Func0x3C_02379F74);
