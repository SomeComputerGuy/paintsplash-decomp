#include "paintsplash.h"
#include "Class_022C3B3C.h"

static void updateResult022C3C58(Class_022C3B3C* self)
{
    PAINTSPLASH_FUNC(0x022C3C58, void, self);
    u32 flag = gabi::load<u8>(self->field_0x9F0), other = 0u;
    if (flag == 0u) {
        other = gabi::load<u32>(self->field_0x9A4 + 0x48u);
    }
    self->field_0xA40 = flag == 0u && other == 0u ? 0u : 1u;
}

VERIFY(0x022C3C58, updateResult022C3C58);
