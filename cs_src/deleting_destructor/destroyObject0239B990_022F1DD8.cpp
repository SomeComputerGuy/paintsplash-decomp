#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022F1DD8);

static void destroyObject0239B990_022F1DD8(Object022F1DD8* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F1DD8, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x0239B990, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022F1DD8, destroyObject0239B990_022F1DD8);
