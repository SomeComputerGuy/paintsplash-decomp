#include "paintsplash.h"

struct Holder02662E58 {
    gptr<u8> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02662E58, mField0x0, 0x0);

static f32 call02661848WithField0x0_02662E58(Holder02662E58* self)
{
    PAINTSPLASH_FUNC(0x02662E58, f32, self);
    return gabi::call<f32>(0x02661848, self->mField0x0.get(), 0u);
}

VERIFY(0x02662E58, call02661848WithField0x0_02662E58);
