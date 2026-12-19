#include "paintsplash.h"
#include "Class_02175CC0.h"

static void dispatchByStateField0x10_02175CC0(Class_02175CC0* self)
{
    PAINTSPLASH_FUNC(0x02175CC0, void, self);
    switch (self->mState0x10) {
    case 1:
        gabi::call<void>(0x021756C4, self);
        return;
    case 2:
        gabi::call<void>(0x021756D8, self);
        return;
    case 3:
        gabi::call<void>(0x02175B0C, self);
        return;
    default:
        return;
    }
}

VERIFY(0x02175CC0, dispatchByStateField0x10_02175CC0);
