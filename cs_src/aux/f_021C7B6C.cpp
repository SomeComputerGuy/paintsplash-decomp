#include "paintsplash.h"
#include "Class_021C7B6C.h"

static void update_021C7B6C(Class_021C7B6C* self)
{
    PAINTSPLASH_FUNC(0x021C7B6C, void, self);
    gabi::call<void>(0x021C6FAC, self);
    gabi::call<void>(0x021C70D4, self);
    u32 value = self->field_0x98;
    if (value != 0) {
        u32 result = gabi::call<u32>(0x021C888C, value);
        if (result != 0) {
            u32 value2 = self->field_0x98;
            u32 result2 = gabi::call<u32>(0x021C888C, value2);
            gabi::call<void>(0x0238DB88, result2);
        }
    }
    self->field_0xE7 = 1;
}

VERIFY(0x021C7B6C, update_021C7B6C);
