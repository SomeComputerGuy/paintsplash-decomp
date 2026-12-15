#include "paintsplash.h"

struct LinkedList0265B878 {
    u8 _pad0x3C[0x3C];
    gptr<struct LinkedNode0265B878> mHead0x3C;
};

PAINTSPLASH_OPAQUE(LinkedNode0265B878);
PAINTSPLASH_OFFSET(LinkedList0265B878, mHead0x3C, 0x3C);

static u32 checkAllLinked_0265B878(LinkedList0265B878* self)
{
    PAINTSPLASH_FUNC(0x0265B878, u32, self);
    s32 count = (s32)gabi::call<u32>(0x0263C4C8, self->mHead0x3C.get());
    if (!((s32)count > 0))
        return 1;
    s32 remaining = count;
    u32 i = 0;
    while (true) {
        u32 next = gabi::call<u32>(0x0263C4BC, self->mHead0x3C.get(), i);
        if ((s32)gabi::call<u32>(0x0263BE60, next) == 0)
            return 0;
        remaining--;
        i++;
        if (remaining == 0)
            return 1;
    }
}

VERIFY(0x0265B878, checkAllLinked_0265B878);
