#include "paintsplash.h"

struct Self023240EC {
    u8 _pad0xC[0xC];
    be<u32> mInner0xC;
};

PAINTSPLASH_OFFSET(Self023240EC, mInner0xC, 0xC);

static u32 dispatchByState_023240EC(Self023240EC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023240EC, u32, self, argument);
    u32 state = gabi::call<u32>(0x0220B824, self);
    u32 inner = gabi::load<u32>((u32)self->mInner0xC);
    u32 value = gabi::load<u32>(inner);
    u32 extra;
    if (argument == 0u) {
        extra = gabi::load<u32>(state + 4u);
    } else {
        extra = gabi::load<u32>(state + 8u);
    }
    if (value == 0u) {
        return state;
    }
    u32 result = gabi::call<u32>(0x0231B2BC, value);
    u32 flags = gabi::load<u32>(result + 4u);
    if ((flags & 0x00800000u) == 0u) {
        return gabi::call<u32>(0x0231DAB4, value, extra);
    }
    if (argument != 0u) {
        return result;
    }
    return gabi::call<u32>(0x0231DAB4, value, extra);
}

VERIFY(0x023240EC, dispatchByState_023240EC);
