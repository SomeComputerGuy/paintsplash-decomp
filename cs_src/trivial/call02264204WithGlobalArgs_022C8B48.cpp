#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C8B48);

static void call02264204WithGlobalArgs_022C8B48(Object022C8B48* self)
{
    PAINTSPLASH_FUNC(0x022C8B48, void, self);
    gabi::call<void>(0x02264204, self, 0x10031938u, 0u, 0u);
}

VERIFY(0x022C8B48, call02264204WithGlobalArgs_022C8B48);
