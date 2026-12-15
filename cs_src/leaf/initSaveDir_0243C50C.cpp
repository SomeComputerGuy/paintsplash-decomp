#include "paintsplash.h"

struct Self0243C50C {
    be<u8> mField0x0;
};

static u32 initSaveDir_0243C50C(Self0243C50C* self)
{
    PAINTSPLASH_FUNC(0x0243C50C, u32, self);
    gabi::call<void>(0xC00052D8u, (u32)self->mField0x0);
    return 0u;
}

VERIFY(0x0243C50C, initSaveDir_0243C50C);
