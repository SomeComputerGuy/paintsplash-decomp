#include "paintsplash.h"
#include "Class_022C57F4.h"

static u32 getFirstValueOrGlobal_022C57F4(Class_022C57F4* self)
{
    PAINTSPLASH_FUNC(0x022C57F4, u32, self);
    u32 ptr = self->field_0x9A4;
    if (ptr == 0)
        return 0x10031234u;
    return gabi::load<u32>(ptr);
}

VERIFY(0x022C57F4, getFirstValueOrGlobal_022C57F4);
