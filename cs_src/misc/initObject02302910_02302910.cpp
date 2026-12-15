#include "paintsplash.h"

struct Object02302910 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Object02302910, mField0x18, 0x18);

static void initObject02302910(Object02302910* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02302910, void, self, flag);
    if (self != nullptr) {
        self->mField0x18 = 0x100358E8u;
        gabi::call<void>(0x023028B8, self);
        gabi::call<void>(0x022F7F2C, self, 0u);
        if ((flag & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x02302910, initObject02302910);
