#include "paintsplash.h"

struct Obj0239BE48 {
    u8 _pad0xC0[0xC0];
    be<u8> mField0xC0;
    u8 _pad0xC4[0xC4 - 0xC1];
    be<f32> mField0xC4;
    be<f32> mField0xC8;
    be<f32> mField0xCC;
    be<f32> mField0xD0;
};

PAINTSPLASH_OFFSET(Obj0239BE48, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Obj0239BE48, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(Obj0239BE48, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Obj0239BE48, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Obj0239BE48, mField0xD0, 0xD0);

static void initFields0xC0_0239BE48(Obj0239BE48* self)
{
    PAINTSPLASH_FUNC(0x0239BE48, void, self);
    f32 repeated = gabi::load<f32>(0x1003ED5Cu);
    self->mField0xC0 = 1, self->mField0xC4 = repeated, self->mField0xC8 = repeated, self->mField0xCC = repeated, self->mField0xD0 = gabi::load<f32>(0x1003ED58u);
}

VERIFY(0x0239BE48, initFields0xC0_0239BE48);
