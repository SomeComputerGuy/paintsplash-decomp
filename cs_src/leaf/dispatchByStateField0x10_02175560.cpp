#include "paintsplash.h"
#include "Class_02175560.h"

static void dispatchByStateField0x10_02175560(Class_02175560* self)
{
    PAINTSPLASH_FUNC(0x02175560, void, self);
    switch (self->field_0x10) {
    case 1:
        gabi::call<void>(0x021750EC, self);
        return;
    case 2:
        gabi::call<void>(0x02175100, self);
        return;
    case 3:
        gabi::call<void>(0x021752CC, self);
        return;
    default:
        return;
    }
}

VERIFY(0x02175560, dispatchByStateField0x10_02175560);
