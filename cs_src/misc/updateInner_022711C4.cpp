#include "paintsplash.h"
#include "Class_022711C4.h"

static void updateInner022711C4(Class_022711C4* self)
{
    PAINTSPLASH_FUNC(0x022711C4, void, self);
    if (gabi::call<u32>(0x021C7688, self->field_0xF0.get(), 0u) == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x0227116C, self);
    if (result == 0) {
        return;
    }
    gabi::call<void>(0x021C76A0, self->field_0xF0.get(), result, 0u, self->field_0x184.get());
}
VERIFY(0x022711C4, updateInner022711C4);
