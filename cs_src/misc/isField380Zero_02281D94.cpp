#include "paintsplash.h"

static u32 isField380Zero_02281D94(void* self)
{
    PAINTSPLASH_FUNC(0x02281D94, u32, self);
    return gabi::call<u32>(0x02265368, self) == 0 ? 1u : 0u;
}

VERIFY(0x02281D94, isField380Zero_02281D94);
