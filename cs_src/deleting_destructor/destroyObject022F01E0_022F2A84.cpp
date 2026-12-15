#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022F2A84);

static void destroyObject022F01E0_022F2A84(Object022F2A84* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F2A84, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x022F01E0, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022F2A84, destroyObject022F01E0_022F2A84);
