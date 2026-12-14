#include "paintsplash.h"

struct Element02452760 {
    be<u8> mField0x0;
    u8 _pad0xC0[0xBF];
};

struct ByteBlock02452760 {
    Element02452760 mElements[32];
};

PAINTSPLASH_OFFSET(Element02452760, mField0x0, 0);
PAINTSPLASH_SIZE(Element02452760, 0xC0);
PAINTSPLASH_OFFSET(ByteBlock02452760, mElements, 0);

static void clearElementBytes_02452760(ByteBlock02452760* self)
{
    PAINTSPLASH_FUNC(0x02452760, void, self);
    for (u32 i = 0; i < 32u; i++) self->mElements[i].mField0x0 = 0u;
}

VERIFY(0x02452760, clearElementBytes_02452760);
