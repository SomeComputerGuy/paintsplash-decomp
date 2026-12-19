#include "paintsplash.h"
#include "Class_026766CC.h"

static u32 checkFieldsAndCall_02676A74(Class_026766CC* self)
{
    PAINTSPLASH_FUNC(0x02676A74, u32, self);
    if ((u32)self->field_0x48 != 0u) {
        return 1u;
    }
    if (gabi::call<u32>(0x0267638C, reinterpret_cast<u8*>(self) + 0x1Cu) != 0u) {
        return 1u;
    }
    if (gabi::call<u32>(0x0267638C, reinterpret_cast<u8*>(self) + 0x10u) == 0u) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x02676A74, checkFieldsAndCall_02676A74);
