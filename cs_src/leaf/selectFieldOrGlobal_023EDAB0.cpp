#include "paintsplash.h"

struct Owner023EDAB0 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
};

PAINTSPLASH_OFFSET(Owner023EDAB0, mField0x1C, 0x1C);

static f32 selectFieldOrGlobal_023EDAB0(Owner023EDAB0* self)
{
    PAINTSPLASH_FUNC(0x023EDAB0, f32, self);
    f32 field = self->mField0x1C, global = *gabi::at<be<f32>>(0x10043320u);
    return field < global ? global : field;
}

VERIFY(0x023EDAB0, selectFieldOrGlobal_023EDAB0);
