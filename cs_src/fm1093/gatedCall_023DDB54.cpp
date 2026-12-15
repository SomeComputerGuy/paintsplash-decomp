#include "paintsplash.h"

struct Holder023DDB54 {
    u8 _pad0x48B8C8[0x48B8C8];
    be<u32> mField0x48B8C8;
};

PAINTSPLASH_OFFSET(Holder023DDB54, mField0x48B8C8, 0x48B8C8);

static u32 gatedCall023DDB54(Holder023DDB54* self)
{
    PAINTSPLASH_FUNC(0x023DDB54, u32, self);
    if (gabi::load<u8>(0x100B59C3u) == 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x023F52ACu, gabi::load<u32>(gabi::ea(self) + 0x48B8C8u));
}

VERIFY(0x023DDB54, gatedCall023DDB54);
