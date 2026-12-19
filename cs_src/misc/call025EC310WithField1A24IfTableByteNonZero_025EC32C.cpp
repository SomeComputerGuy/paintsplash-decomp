#include "paintsplash.h"
#include "Class_025EC32C.h"

static void call025EC310WithField1A24IfTableByteNonZero_025EC32C(Class_025EC32C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025EC32C, void, self, argument);
    u32 entry = gabi::load<u8>(0x1008AB2Eu + self->mIndex0xAC.get() * 0x30u);
    if (entry == 0u) return;
    gabi::call<void>(0x025EC310, self->field_0x1A24.get(), argument);
}

VERIFY(0x025EC32C, call025EC310WithField1A24IfTableByteNonZero_025EC32C);
