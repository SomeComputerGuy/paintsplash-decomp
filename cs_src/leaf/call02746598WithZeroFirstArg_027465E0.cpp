#include "paintsplash.h"

struct Obj027465E0 {
    u8 _opaque;
};

static s32 call02746598WithZeroFirstArg_027465E0(Obj027465E0* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x027465E0, s32, self, secondArg);
    return gabi::call<s32>(0x02746598, 0u, self, secondArg, 0u);
}

VERIFY(0x027465E0, call02746598WithZeroFirstArg_027465E0);
