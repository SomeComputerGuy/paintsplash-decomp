#include "paintsplash.h"
#include "Class_02173084.h"

static void dispatchByMode0x10_02173084(Class_02173084* self)
{
    PAINTSPLASH_FUNC(0x02173084, void, self);
    if (self->mEnabled0x1.get() == 0) {
        return;
    }
    switch (self->mMode0x10.get()) {
    case 1:
        return gabi::call<void>(0x02170C84, self);
    case 2:
        return gabi::call<void>(0x02171344, self);
    case 3:
        return gabi::call<void>(0x021714AC, self);
    case 4:
        return gabi::call<void>(0x02172D64, self);
    default:
        return;
    }
}

VERIFY(0x02173084, dispatchByMode0x10_02173084);
