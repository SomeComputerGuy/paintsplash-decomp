#include "paintsplash.h"

struct Owner023CA0FC {
    u8 _pad0x1624[0x1624];
    be<u32> mField0x1624;
};

PAINTSPLASH_OFFSET(Owner023CA0FC, mField0x1624, 0x1624);

static u32 callChainIfFieldNonZero_023CA0FC(Owner023CA0FC* self)
{
    PAINTSPLASH_FUNC(0x023CA0FC, u32, self);
    u32 field = static_cast<u32>(self->mField0x1624);
    if (field == 0) {
        return field;
    }
    gabi::call<u32>(0x0233A584, field);
    u32 result = gabi::call<u32>(0x0233A9A8, static_cast<u32>(self->mField0x1624));
    if (result == 0) {
        return result;
    }
    return gabi::call<u32>(0x023C9FF0, self);
}

VERIFY(0x023CA0FC, callChainIfFieldNonZero_023CA0FC);
