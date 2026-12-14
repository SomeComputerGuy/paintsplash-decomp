#include "paintsplash.h"

struct Obj02368238 {
    u8 _pad0x34[0x34];
    be<f32> mField0x34;
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(Obj02368238, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Obj02368238, mField0x38, 0x38);

static void setFields0x34And0x38_02368238(Obj02368238* self, f32 value0x34, f32 value0x38)
{
    PAINTSPLASH_FUNC(0x02368238, void, self, value0x34, value0x38);
    f32 value = value0x34;
    self->mField0x34 = value;
    value = value0x38;
    self->mField0x38 = value;
}

VERIFY(0x02368238, setFields0x34And0x38_02368238);
