#include "paintsplash.h"
#include "Class_022C2928.h"

static void forwardToVirtual_022C4C2C(Class_022C2928* self)
{
    PAINTSPLASH_FUNC(0x022C4C2C, void, self);
    gabi::call<void>(0x022C4C1C, self->mNested0x9AC.get(), self->field_0x9A4.get(), (u32)self->field_0xA3C.get(), 0u, 0u);
}

VERIFY(0x022C4C2C, forwardToVirtual_022C4C2C);
