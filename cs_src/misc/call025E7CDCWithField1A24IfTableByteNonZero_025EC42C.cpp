#include "paintsplash.h"

struct Object025EC42C {
    u8 _pad0xAC[0xAC];
    be<u32> mIndex0xAC;
    u8 _pad0x1A24[0x1974];
    be<u32> mField0x1A24;
};

PAINTSPLASH_OFFSET(Object025EC42C, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object025EC42C, mField0x1A24, 0x1A24);

static void call025E7CDCWithField1A24IfTableByteNonZero_025EC42C(Object025EC42C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025EC42C, void, self, argument);
    u32 entry = gabi::load<u8>(0x1008AB2Eu + self->mIndex0xAC.get() * 0x30u);
    if (entry == 0u) return;
    gabi::call<void>(0x025E7CDC, self->mField0x1A24.get(), argument);
}

VERIFY(0x025EC42C, call025E7CDCWithField1A24IfTableByteNonZero_025EC42C);
