#include "paintsplash.h"
#include "Class_025EC42C.h"

static void call025E7CDCWithField1A24IfTableByteNonZero_025EC42C(Class_025EC42C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025EC42C, void, self, argument);
    u32 entry = gabi::load<u8>(0x1008AB2Eu + self->field_0xAC.get() * 0x30u);
    if (entry == 0u) return;
    gabi::call<void>(0x025E7CDC, self->field_0x1A24.get(), argument);
}

VERIFY(0x025EC42C, call025E7CDCWithField1A24IfTableByteNonZero_025EC42C);
