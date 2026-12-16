#include "paintsplash.h"

static void destroyObject_02391030(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02391030, void, self, flags);
    if (self == 0) return;
    if ((self + 0x2Cu) != 0) gabi::call<void>(0x02390D64u, gabi::load<u32>(self + 0x2Cu), 3u);
    if ((self + 0x28u) != 0) gabi::call<void>(0x02390C64u, gabi::load<u32>(self + 0x28u), 3u);
    if ((self + 0xCu) != 0) gabi::call<void>(0x024140A0u, gabi::load<u32>(self + 0xCu));
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02391030, destroyObject_02391030);
