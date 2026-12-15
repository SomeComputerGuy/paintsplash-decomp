#include "paintsplash.h"

static void destroyObject_024391D8(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x024391D8, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x023C37EC, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x024391D8, destroyObject_024391D8);
