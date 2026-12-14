#include "paintsplash.h"

struct Pool026E930C {
    u8 _pad0xC[0xC];
    be<u32> mLimit0xC;
    be<u32> mTop0x10;
};

PAINTSPLASH_OFFSET(Pool026E930C, mLimit0xC, 0xC);
PAINTSPLASH_OFFSET(Pool026E930C, mTop0x10, 0x10);

static u32 allocWithinLimit_026E930C(Pool026E930C* self, u32 size)
{
    PAINTSPLASH_FUNC(0x026E930C, u32, self, size);
    if (self->mTop0x10 + size > self->mLimit0xC) {
        return 0;
    }
    u32 oldTop = self->mTop0x10;
    self->mTop0x10 = (oldTop + size + 0x3F) & ~0x3Fu;
    return oldTop;
}

VERIFY(0x026E930C, allocWithinLimit_026E930C);
