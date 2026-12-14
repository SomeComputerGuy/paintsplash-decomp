#include "paintsplash.h"

struct Object02398D58 {
    u8 _pad0x164[0x164];
    be<f32> mField0x164;
    be<f32> mField0x168;
    u8 _pad0x4[0x4];
    be<u8> mField0x170;
};

PAINTSPLASH_OFFSET(Object02398D58, mField0x164, 0x164);
PAINTSPLASH_OFFSET(Object02398D58, mField0x168, 0x168);
PAINTSPLASH_OFFSET(Object02398D58, mField0x170, 0x170);

static void storeFloatFieldsAndSetFlag0x170_02398D58(Object02398D58* self, f32 value0, f32 value1)
{
    PAINTSPLASH_FUNC(0x02398D58, void, self, value0, value1);
    self->mField0x164 = value0, self->mField0x168 = value1, self->mField0x170 = 1u;
}

VERIFY(0x02398D58, storeFloatFieldsAndSetFlag0x170_02398D58);
