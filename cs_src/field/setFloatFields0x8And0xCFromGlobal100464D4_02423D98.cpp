#include "paintsplash.h"

struct Owner02423D98 {
    u8 _pad0x8[0x8];
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Owner02423D98, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Owner02423D98, mField0xC, 0xC);

static void setFloatFields0x8And0xCFromGlobal100464D4_02423D98(Owner02423D98* self)
{
    PAINTSPLASH_FUNC(0x02423D98, void, self);
    self->mField0x8 = self->mField0xC = gabi::load<f32>(0x100464D4u);
}

VERIFY(0x02423D98, setFloatFields0x8And0xCFromGlobal100464D4_02423D98);
