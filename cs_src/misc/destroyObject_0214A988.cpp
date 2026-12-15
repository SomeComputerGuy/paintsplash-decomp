#include "paintsplash.h"

struct Object0214A988 {
    u8 _pad0x4[0x4];
    be<u32> mVtable0x4;
};

PAINTSPLASH_OFFSET(Object0214A988, mVtable0x4, 0x4);

static u32 destroyObject_0214A988(Object0214A988* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0214A988, u32, self, flag);
    u32 result = gabi::ea(self);
    if (self != nullptr) {
        self->mVtable0x4 = 0x1001A240u;
        gabi::call<void>(0x0214A8A8u, self);
        result = gabi::call<u32>(0x02145634u, self, 0u);
        if ((flag & 1u) != 0) {
            result = gabi::call<u32>(0x0241406Cu, self);
        }
    }
    return result;
}

VERIFY(0x0214A988, destroyObject_0214A988);
