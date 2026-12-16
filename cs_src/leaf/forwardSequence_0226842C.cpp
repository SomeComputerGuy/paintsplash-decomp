#include "paintsplash.h"

struct Self0226842C {
    u8 _pad0x950[0x950];
    be<u32> mField0x950;
};

PAINTSPLASH_OFFSET(Self0226842C, mField0x950, 0x950);

static void forwardSequence_0226842C(Self0226842C* self)
{
    PAINTSPLASH_FUNC(0x0226842C, void, self);
    gabi::call<void>(0x02260AF4, self);
    gabi::call<void>(0x0224FCB4, (u32)self->mField0x950, 0u, gabi::cpu->f[1].ps0);
    gabi::call<void>(0x02262F08, self, gabi::cpu->f[1].ps0);
}

VERIFY(0x0226842C, forwardSequence_0226842C);
