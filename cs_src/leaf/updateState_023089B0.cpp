#include "paintsplash.h"

struct Self023089B0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x10[0x18];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Self023089B0, mField0x28, 0x28);

static u32 updateState_023089B0(Self023089B0* self)
{
    PAINTSPLASH_FUNC(0x023089B0, u32, self);
    u32 result = gabi::call<u32>(0x02306A78, self);
    result = gabi::call<u32>(0x02301F88, result);
    if (result != 0u) return result;
    result = gabi::call<u32>(0x0230805C, self);
    if (self->mField0x28 == 0u) {
        result = gabi::call<u32>(0x02306A78, self);
        result = gabi::call<u32>(0x02300BC8, result);
    }
    self->mField0xC = 4u;
    return result;
}

VERIFY(0x023089B0, updateState_023089B0);
