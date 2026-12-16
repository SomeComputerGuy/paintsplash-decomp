#include "paintsplash.h"

static u32 detachObject023BA134(u32 self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023BA134, u32, self, flag);
    u32 result = self;
    if ((s32)self != 0) {
        u32 inner = gabi::load<u32>(self + 0xB4u);
        if ((s32)inner != 0) {
            u32 fn = gabi::load<u32>(gabi::load<u32>(inner + 0x1Cu) + 0xCu);
            gabi::call_ptr<void>(fn, inner, 3u);
        }
        result = gabi::call<u32>(0x0238C778u, self, 0u);
        if ((flag & 1u) != 0u)
            result = gabi::call<u32>(0x0241406Cu, self);
    }
    return result;
}

VERIFY(0x023BA134, detachObject023BA134);
