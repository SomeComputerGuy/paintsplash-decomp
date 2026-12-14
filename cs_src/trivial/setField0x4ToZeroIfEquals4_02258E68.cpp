#include "paintsplash.h"

struct Object02258E68 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02258E68, mField0x4, 0x4);

static void setField0x4ToZeroIfEquals4_02258E68(Object02258E68* self)
{
    PAINTSPLASH_FUNC(0x02258E68, void, self);
    if (self->mField0x4 == 4u)
        gabi::call<void>(0x02258A78, self, 0u);
}

VERIFY(0x02258E68, setField0x4ToZeroIfEquals4_02258E68);
