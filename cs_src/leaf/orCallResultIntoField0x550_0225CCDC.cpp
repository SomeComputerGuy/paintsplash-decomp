#include "paintsplash.h"

struct Object0225CCDC {
    u8 _pad0x550[0x550];
    be<u32> mField0x550;
    be<u8> mField0x554;
};

PAINTSPLASH_OFFSET(Object0225CCDC, mField0x550, 0x550);
PAINTSPLASH_OFFSET(Object0225CCDC, mField0x554, 0x554);

static void orCallResultIntoField0x550_0225CCDC(Object0225CCDC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0225CCDC, void, self, value);
    if (self->mField0x554 == 0u) {
        u32 result = gabi::call<u32>(0x0225CCD0, value);
        u32 field = self->mField0x550;
        self->mField0x550 = field | result;
    }
}

VERIFY(0x0225CCDC, orCallResultIntoField0x550_0225CCDC);
