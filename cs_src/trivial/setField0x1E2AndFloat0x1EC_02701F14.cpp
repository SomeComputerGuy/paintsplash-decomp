#include "paintsplash.h"

struct Holder02701F14 {
    u8 _pad0x1E2[0x1E2];
    be<u8> mField0x1E2;
    u8 _pad0x1EC[0x9];
    be<f32> mFloat0x1EC;
};

PAINTSPLASH_OFFSET(Holder02701F14, mField0x1E2, 0x1E2);
PAINTSPLASH_OFFSET(Holder02701F14, mFloat0x1EC, 0x1EC);

static void setField0x1E2AndFloat0x1EC_02701F14(Holder02701F14* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02701F14, void, self, value, floatValue);
    self->mField0x1E2 = (u8)value; self->mFloat0x1EC = floatValue;
}

VERIFY(0x02701F14, setField0x1E2AndFloat0x1EC_02701F14);
