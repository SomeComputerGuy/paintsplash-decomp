#include "paintsplash.h"

struct SetValueAndFlag0214E46CObj {
    u8 _pad0x2F4[0x2F4];
    be<f32> mField0x2F4;
    be<u32> mField0x2F8;
};

PAINTSPLASH_OFFSET(SetValueAndFlag0214E46CObj, mField0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(SetValueAndFlag0214E46CObj, mField0x2F8, 0x2F8);

static void setValueAndFlag0214E46C(SetValueAndFlag0214E46CObj* self, u32 valueAt2F8, f32 valueAt2F4)
{
    PAINTSPLASH_FUNC(0x0214E46C, void, self, valueAt2F8, valueAt2F4);
    self->mField0x2F4 = valueAt2F4; self->mField0x2F8 = valueAt2F8;
}
VERIFY(0x0214E46C, setValueAndFlag0214E46C);
