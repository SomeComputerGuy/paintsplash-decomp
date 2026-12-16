#include "paintsplash.h"
#include "globalWorld022E252C.h"

struct Object022E252C {
    u8 _pad0x534[0x534];
    be<u32> mFlags0x534;
};

PAINTSPLASH_OFFSET(Object022E252C, mFlags0x534, 0x534);

static u32 maybeNotifyBit_022E252C(u32 unused, Object022E252C* self)
{
    PAINTSPLASH_FUNC(0x022E252C, u32, unused, self);
    gabi::call<u32>(0x022EB010, globalWorld022E252C(), 0u);
    u32 bit = gabi::call<u32>(0x02265370, self);
    u32 mask = (bit & 0x20u) != 0u ? 0u : (1u << (bit & 31u));
    if ((self->mFlags0x534 & mask) != 0u) {
        return gabi::call<u32>(0x022EB514, self, bit, 0u);
    }
    return bit;
}

VERIFY(0x022E252C, maybeNotifyBit_022E252C);
