#include "paintsplash.h"
#include "Class_0222875C.h"

static void callDispatchForFields0xB4And0xC4_0222875C(Class_0222875C* self)
{
    PAINTSPLASH_FUNC(0x0222875C, void, self);
    if (self->field_0xC4 == 0u) {
        if (self->mObject0xB4 == 0u) return;
        gabi::call<void>(0x02228710u, self);
        return;
    }
    if (self->mObject0xB4 != 0u) return;
    gabi::call<void>(0x022285E4u, self);
}

VERIFY(0x0222875C, callDispatchForFields0xB4And0xC4_0222875C);
