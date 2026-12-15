#include "paintsplash.h"

static void destroyObject_023BDF5C(u8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023BDF5C, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0238C778, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x023BDF5C, destroyObject_023BDF5C);
