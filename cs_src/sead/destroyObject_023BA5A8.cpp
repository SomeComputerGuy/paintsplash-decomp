#include "paintsplash.h"

static void destroyObject_023BA5A8(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BA5A8, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0238C778, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023BA5A8, destroyObject_023BA5A8);
