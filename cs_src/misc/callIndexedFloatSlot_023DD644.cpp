#include "paintsplash.h"

struct Object023DD644 {
    u8 _opaque;
};

static void callIndexedFloatSlot_023DD644(Object023DD644* self)
{
    PAINTSPLASH_FUNC(0x023DD644, void, self);
    u32 base = gabi::ea(self);
    u32 slot = base + 0x48A864u;
    u32 counter = gabi::load<u32>(slot) + 1u;
    u32 raised = counter + ((counter >> 31) & 1u);
    u32 delta = counter - (raised & 0xFFFFFFFEu);
    u32 target = base + 0x45F4DCu + delta * 0x159C4u;
    gabi::call<void>(0x023DA080u, target);
    gabi::call<void>(0x023F5210u, gabi::load<u32>(slot + 0x1064u));
}

VERIFY(0x023DD644, callIndexedFloatSlot_023DD644);
