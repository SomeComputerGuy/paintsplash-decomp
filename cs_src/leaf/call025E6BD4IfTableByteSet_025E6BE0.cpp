#include "paintsplash.h"
#include "Class_025E6C04.h"

static void call025E6BD4IfTableByteSet_025E6BE0(Class_025E6C04* self)
{
    PAINTSPLASH_FUNC(0x025E6BE0, void, self);
    if (gabi::load<u8>(0x1008AB2Eu + self->field_0xAC.get() * 0x30u) == 0) return;
    gabi::call<void>(0x025E6BD4, self->field_0x1A24.get());
}

VERIFY(0x025E6BE0, call025E6BD4IfTableByteSet_025E6BE0);
