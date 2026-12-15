#include "paintsplash.h"

static void destroyObject_023867E8(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023867E8, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0237974C, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023867E8, destroyObject_023867E8);
