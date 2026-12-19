#include "paintsplash.h"
#include "Class_02660CFC.h"

static u32 notifyIfFieldSet_0266153C(Class_02660CFC* self)
{
    PAINTSPLASH_FUNC(0x0266153C, u32, self);
    gabi::call<void>(0x026611AC, self);
    u32 value = self->field_0x158;
    if (value != 0) {
        return gabi::call<u32>(0x021C7C48, value);
    }
    return value;
}

VERIFY(0x0266153C, notifyIfFieldSet_0266153C);
