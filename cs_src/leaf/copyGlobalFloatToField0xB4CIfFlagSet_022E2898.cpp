#include "paintsplash.h"
#include "g_globals.h"

struct InnerObject022E2898 {
    u8 _pad0x52C[0x52C];
    be<u32> mFlags0x52C;
    u8 _pad0xB4C[0xB4C - 0x530];
    be<f32> mField0xB4C;
};

PAINTSPLASH_OFFSET(InnerObject022E2898, mFlags0x52C, 0x52C);
PAINTSPLASH_OFFSET(InnerObject022E2898, mField0xB4C, 0xB4C);

struct Object022E2898 {
    gptr<InnerObject022E2898> mObject0x0;
};

PAINTSPLASH_OFFSET(Object022E2898, mObject0x0, 0x0);

static void copyGlobalFloatToField0xB4CIfFlagSet_022E2898(Object022E2898* self)
{
    PAINTSPLASH_FUNC(0x022E2898, void, self);
    InnerObject022E2898* object = self->mObject0x0;
    if ((object->mFlags0x52C & 0x00010000u) == 0) return;
    object->mField0xB4C = g_10033B7C.get();
}

VERIFY(0x022E2898, copyGlobalFloatToField0xB4CIfFlagSet_022E2898);
