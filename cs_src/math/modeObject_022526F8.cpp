#include "paintsplash.h"

struct ModeObject_022526F8 {
    be<u32> mMode;
    be<u32> mField0x4;
    u8 _pad0x8[0x30];
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(ModeObject_022526F8, mMode, 0x0);
PAINTSPLASH_OFFSET(ModeObject_022526F8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ModeObject_022526F8, mField0x38, 0x38);

static void updateModeObject_022526F8(ModeObject_022526F8* self)
{
    PAINTSPLASH_FUNC(0x022526F8, void, self);
    u32 mode = self->mMode;
    self->mField0x38 = gabi::load<f32>(0x10029F64u), mode == 3 ? gabi::call<void>(0x02251E68u, self, (u32)self->mField0x4) : (void)0;
}

VERIFY(0x022526F8, updateModeObject_022526F8);
