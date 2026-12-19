#include "paintsplash.h"
#include "Class_023C7840.h"

static u32 callAndClearFields_023C77F0(Class_023C7840* self)
{
    PAINTSPLASH_FUNC(0x023C77F0, u32, self);
    u32 result = gabi::call<u32>(0x024140A0, static_cast<u32>(self->field_0x4));
    while (true) {
        u32 address = gabi::ea(self) + 0xCu;
        gabi::load_reserved(address);
        if (gabi::store_conditional(address, 0)) {
            break;
        }
    }
    self->field_0x4 = 0;
    return result;
}

VERIFY(0x023C77F0, callAndClearFields_023C77F0);
