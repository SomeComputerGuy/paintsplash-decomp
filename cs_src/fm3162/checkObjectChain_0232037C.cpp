#include "paintsplash.h"

struct Object0232037C {
    be<u32> mFirst;
};

static u32 checkObjectChain_0232037C(u8* self)
{
    PAINTSPLASH_FUNC(0x0232037C, u32, self);
    if (gabi::call<u32>(0x0231C808, self) != 0) return 0u;
    if (gabi::call<u32>(0x0231D034, self) != 0) return 0u;
    Object0232037C* object = gabi::call<Object0232037C*>(0x0231FED4, self);
    return ((object->mFirst >> 7) & 1u) == 0 ? 1u : 0u;
}

VERIFY(0x0232037C, checkObjectChain_0232037C);
