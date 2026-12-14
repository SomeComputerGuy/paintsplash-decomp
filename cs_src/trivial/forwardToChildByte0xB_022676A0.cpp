#include "paintsplash.h"

struct Object022676A0 {
    u8 _pad0x92C[0x92C];
    be<u32> mChild0x92C;
};

PAINTSPLASH_OFFSET(Object022676A0, mChild0x92C, 0x92C);

static u32 forwardToChildByte0xB_022676A0(Object022676A0* self)
{
    PAINTSPLASH_FUNC(0x022676A0, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258F9C, child);
}

VERIFY(0x022676A0, forwardToChildByte0xB_022676A0);
