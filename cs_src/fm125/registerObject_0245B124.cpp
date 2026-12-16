#include "paintsplash.h"

static u32 registerObject_0245B124(u32 self)
{
    PAINTSPLASH_FUNC(0x0245B124, u32, self);
    u32 first = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
    u32 saved = gabi::call<u32>(0x02115F94, first);
    u32 second = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
    gabi::call<void>(0x02115F8C, second, self);
    u32 third = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
    gabi::store<u32>(third + 0x14u, 1u);
    return saved;
}

VERIFY(0x0245B124, registerObject_0245B124);
