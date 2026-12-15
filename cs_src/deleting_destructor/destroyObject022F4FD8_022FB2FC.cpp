#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022FB2FC);

static void destroyObject022F4FD8_022FB2FC(Object022FB2FC* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x022FB2FC, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x022F4FD8, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x022FB2FC, destroyObject022F4FD8_022FB2FC);
