#include "paintsplash.h"

struct Obj024114AC {
    u8 _pad0x2E8[0x2E8];
    be<f32> mField0x2E8;
    u8 _pad0x2EC[0x90];
    be<u8> mField0x37C;
    be<u8> mField0x37D;
    be<u8> mField0x37E;
};

PAINTSPLASH_OFFSET(Obj024114AC, mField0x2E8, 0x2E8);
PAINTSPLASH_OFFSET(Obj024114AC, mField0x37C, 0x37C);
PAINTSPLASH_OFFSET(Obj024114AC, mField0x37D, 0x37D);
PAINTSPLASH_OFFSET(Obj024114AC, mField0x37E, 0x37E);

static void initByteFieldsAndFloat_024114AC(Obj024114AC* self)
{
    PAINTSPLASH_FUNC(0x024114AC, void, self);
    self->mField0x37C = 0; self->mField0x37D = 1; self->mField0x37E = 0; self->mField0x2E8 = gabi::load<f32>(0x10043944);
}

VERIFY(0x024114AC, initByteFieldsAndFloat_024114AC);
