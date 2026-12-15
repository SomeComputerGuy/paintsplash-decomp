#include "paintsplash.h"

static void resetObjectFields_0232B8E4(u32 self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x0232B8E4, void, self, argR4);
    gabi::call<void>(0x02326C40, self, 0x10038224u, argR4);
    gabi::call<void>(0x02327F14, self);
    u32 result = gabi::call<u32>(0x0231B2BC, self);
    gabi::store<u32>(result, gabi::load<u32>(result) & 0xFFFFFFFEu);
    gabi::call<void>(0x02327184, self);
    gabi::call<void>(0x02327E94, self);
}

VERIFY(0x0232B8E4, resetObjectFields_0232B8E4);
