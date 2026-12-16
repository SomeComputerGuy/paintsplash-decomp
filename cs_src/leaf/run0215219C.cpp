#include "paintsplash.h"

struct Object0215219C {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Object0215219C, mField0x1, 0x1);

static u32 run0215219C(Object0215219C* self)
{
    PAINTSPLASH_FUNC(0x0215219C, u32, self);
    if (self->mField0x1.get() != 0u) {
        u32 result = gabi::call<u32>(0x02152148u, self);
        return gabi::call<u32>(0x02130294u, result);
    }
    return gabi::ea(self);
}

VERIFY(0x0215219C, run0215219C);
