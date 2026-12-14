#include "paintsplash.h"

struct Owner02263480 {
    u8 _pad0x368[0x368];
    be<f32> mField0x368;
    be<f32> mField0x36C;
    be<f32> mField0x370;
};

PAINTSPLASH_OFFSET(Owner02263480, mField0x368, 0x368);
PAINTSPLASH_OFFSET(Owner02263480, mField0x36C, 0x36C);
PAINTSPLASH_OFFSET(Owner02263480, mField0x370, 0x370);

static void call0225BC58WithFloatFields_02263480(Owner02263480* self)
{
    PAINTSPLASH_FUNC(0x02263480, void, self);
    gabi::call<void>(0x0225BC58, self, self->mField0x368.get(), self->mField0x36C.get(), self->mField0x370.get());
}

VERIFY(0x02263480, call0225BC58WithFloatFields_02263480);
