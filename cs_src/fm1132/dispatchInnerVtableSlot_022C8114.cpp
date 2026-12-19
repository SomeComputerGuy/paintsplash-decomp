#include "paintsplash.h"
#include "Class_022037FC.h"

static u32 dispatchInnerVtableSlot_022C8114(Class_022037FC* self)
{
    PAINTSPLASH_FUNC(0x022C8114, u32, self);
    u32 inner = gabi::call<u32>(0x022C308C, self->mType0x4.get());
    u32 handler = gabi::load<u32>(gabi::load<u32>(inner) + 0x3Cu);
    return gabi::call_ptr<u32>(handler, inner, gabi::ea(self), 0u);
}

VERIFY(0x022C8114, dispatchInnerVtableSlot_022C8114);
