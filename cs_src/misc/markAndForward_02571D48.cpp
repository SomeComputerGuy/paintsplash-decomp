#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02571D48);

static u32 markAndForward_02571D48(Self02571D48* self)
{
    PAINTSPLASH_FUNC(0x02571D48, u32, self);
    u32 detached;
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)) + 0x14u, 1u),
    detached = gabi::call<u32>(0x0211E564, self);
    return gabi::call<u32>(0x0243BEC4, gabi::load<u32>(0x100B5EDCu), detached, 0u);
}

VERIFY(0x02571D48, markAndForward_02571D48);
