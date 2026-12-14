#include "paintsplash.h"

struct Obj0226E2FC {
    u8 _opaque;
};

static u32 call02270824WithPointerPlus4_0226E2FC(Obj0226E2FC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226E2FC, u32, self, value);
    return gabi::call<u32>(0x02270824, reinterpret_cast<u8*>(self) + 4, value, 0u, 0u);
}

VERIFY(0x0226E2FC, call02270824WithPointerPlus4_0226E2FC);
