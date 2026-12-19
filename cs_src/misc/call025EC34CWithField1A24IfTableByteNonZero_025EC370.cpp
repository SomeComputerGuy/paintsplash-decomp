#include "paintsplash.h"
#include "Class_025EC370.h"

static void call025EC34CWithField1A24IfTableByteNonZero_025EC370(Class_025EC370* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025EC370, void, self, argument);
    u32 entry = gabi::load<u8>(0x1008AB2Eu + self->mIndex0xAC.get() * 0x30u);
    if (entry == 0u) return;
    gabi::call<void>(0x025EC34C, self->field_0x1A24.get(), argument);
}

VERIFY(0x025EC370, call025EC34CWithField1A24IfTableByteNonZero_025EC370);
