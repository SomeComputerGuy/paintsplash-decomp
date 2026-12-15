#include "paintsplash.h"

struct Bytes0267638C {
    be<u8> mFirst;
    be<u8> mSecond;
};

PAINTSPLASH_OFFSET(Bytes0267638C, mSecond, 0x1);

static u32 firstByteClear0267638C(Bytes0267638C* self)
{
    PAINTSPLASH_FUNC(0x0267638C, u32, self);
    if (self->mFirst != 0) {
        return 1;
    }
    return self->mSecond != 0 ? 1u : 0u;
}

VERIFY(0x0267638C, firstByteClear0267638C);
