#include "paintsplash.h"

struct Object023213C4 {
    u8 _pad0xB10[0xB10];
    be<f32> mField0xB10;
};

PAINTSPLASH_OFFSET(Object023213C4, mField0xB10, 0xB10);

static f32 addGlobalToField023213C4(Object023213C4* self)
{
    PAINTSPLASH_FUNC(0x023213C4, f32, self);
    return gabi::fadds_ppc(self->mField0xB10, gabi::load<f32>(0x100378ACu));
}

VERIFY(0x023213C4, addGlobalToField023213C4);
