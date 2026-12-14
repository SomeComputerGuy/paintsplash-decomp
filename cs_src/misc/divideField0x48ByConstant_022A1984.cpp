#include "paintsplash.h"

struct Obj022A1984 {
    u8 _pad0x48[0x48];
    be<f32> mField0x48;
};

PAINTSPLASH_OFFSET(Obj022A1984, mField0x48, 0x48);

static f32 divideField0x48ByConstant_022A1984(Obj022A1984* self)
{
    PAINTSPLASH_FUNC(0x022A1984, f32, self);
    return gabi::fdivs_ppc(self->mField0x48.get(), gabi::load<f32>(0x1002C5FCu));
}

VERIFY(0x022A1984, divideField0x48ByConstant_022A1984);
