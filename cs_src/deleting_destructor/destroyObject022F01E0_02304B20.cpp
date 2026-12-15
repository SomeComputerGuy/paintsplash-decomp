#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02304B20);

static void destroyObject022F01E0_02304B20(Object02304B20* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x02304B20, void, object, flags);
    if (object == nullptr) return;
    gabi::call<void>(0x022F01E0, object, 0u);
    if (flags & 1) gabi::call<void>(0x0241406C, object);
}

VERIFY(0x02304B20, destroyObject022F01E0_02304B20);
