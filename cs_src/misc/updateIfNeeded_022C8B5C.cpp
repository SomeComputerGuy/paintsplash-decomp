#include "paintsplash.h"

struct Object022C8B5C {
    u8 _opaque;
};

static void updateIfNeeded_022C8B5C(Object022C8B5C* self)
{
    PAINTSPLASH_FUNC(0x022C8B5C, void, self);
    if (gabi::call<s32>(0x0226449C, self, 0x10031940u, 0u) != 0) {
        gabi::call<void>(0x02264204, self, 0x10031940u, 1u, 0u);
    }
}

VERIFY(0x022C8B5C, updateIfNeeded_022C8B5C);
