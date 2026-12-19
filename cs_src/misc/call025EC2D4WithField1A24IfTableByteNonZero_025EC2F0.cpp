#include "paintsplash.h"
#include "Class_025EC2F0.h"

static void call025EC2D4WithField1A24IfTableByteNonZero_025EC2F0(Class_025EC2F0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025EC2F0, void, self, argument);
    u32 entry = gabi::load<u8>(0x1008AB2Eu + self->mIndex0xAC.get() * 0x30u);
    if (entry == 0u) return;
    gabi::call<void>(0x025EC2D4, self->field_0x1A24.get(), argument);
}

VERIFY(0x025EC2F0, call025EC2D4WithField1A24IfTableByteNonZero_025EC2F0);
