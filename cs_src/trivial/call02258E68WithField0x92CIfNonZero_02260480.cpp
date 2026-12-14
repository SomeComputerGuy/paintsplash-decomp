#include "paintsplash.h"

struct Object02260480 {
    u8 _pad0x92C[0x92C];
    be<u32> mField0x92C;
};

PAINTSPLASH_OFFSET(Object02260480, mField0x92C, 0x92C);

static u32 call02258E68WithField0x92CIfNonZero_02260480(Object02260480* self)
{
    PAINTSPLASH_FUNC(0x02260480, u32, self);
    u32 value = self->mField0x92C.get();
    if (value == 0) {
        return 0;
    }
    return gabi::call<u32>(0x02258E68, value);
}

VERIFY(0x02260480, call02258E68WithField0x92CIfNonZero_02260480);
