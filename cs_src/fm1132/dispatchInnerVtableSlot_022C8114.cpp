#include "paintsplash.h"

static u32 dispatchInnerVtableSlot_022C8114(u32 self)
{
    PAINTSPLASH_FUNC(0x022C8114, u32, self);
    u32 inner = gabi::call<u32>(0x022C308C, gabi::load<u32>(self + 4u));
    u32 handler = gabi::load<u32>(gabi::load<u32>(inner) + 0x3Cu);
    return gabi::call_ptr<u32>(handler, inner, self, 0u);
}

VERIFY(0x022C8114, dispatchInnerVtableSlot_022C8114);
