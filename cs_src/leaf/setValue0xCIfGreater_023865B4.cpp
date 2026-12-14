#include "paintsplash.h"

struct Object023865B4 {
    u8 _pad0xC[0xC];
    be<u32> mValue0xC;
};

PAINTSPLASH_OFFSET(Object023865B4, mValue0xC, 0xC);

static void setValue0xCIfGreater_023865B4(Object023865B4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023865B4, void, self, value);
    u32 current = self->mValue0xC.get();
    u32 difference = value - current;
    if (difference != 0 && difference <= value)
        self->mValue0xC = value;
}

VERIFY(0x023865B4, setValue0xCIfGreater_023865B4);
