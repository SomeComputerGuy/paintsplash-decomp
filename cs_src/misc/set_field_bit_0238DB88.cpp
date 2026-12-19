#include "paintsplash.h"
#include "Class_021C74B4.h"

static void setFieldBit_0238DB88(Class_021C74B4* self)
{
    PAINTSPLASH_FUNC(0x0238DB88, void, self);
    gabi::call<void>(0x0238C95C, self, 0u);
    self->field_0x84 = (u32)self->field_0x84 | 0x80u;
}

VERIFY(0x0238DB88, setFieldBit_0238DB88);
