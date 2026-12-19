#include "paintsplash.h"
#include "Class_0243DD84.h"

static void advanceSlot0243DD84(Class_0243DD84* self)
{
    PAINTSPLASH_FUNC(0x0243DD84, void, self);
    u32 slot = self->mBase0x28 + (((u32)self->mCount0x2C << 5) & 0xFFFFFFE0u);
    gabi::call<void>(0x0243DD58, slot);
    self->mCount0x2C = (u32)self->mCount0x2C + 1u;
}

VERIFY(0x0243DD84, advanceSlot0243DD84);
