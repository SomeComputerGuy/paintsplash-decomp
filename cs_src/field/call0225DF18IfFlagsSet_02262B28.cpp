#include "paintsplash.h"

struct Self02262B28 {
    u8 _pad0x54A[0x54A];
    be<u8> mField0x54A;
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(Self02262B28, mField0x54A, 0x54A);
PAINTSPLASH_OFFSET(Self02262B28, mField0x54B, 0x54B);

static void call0225DF18IfFlagsSet_02262B28(Self02262B28* self)
{
    PAINTSPLASH_FUNC(0x02262B28, void, self);
    if (self->mField0x54A != 0 || self->mField0x54B != 0) {
        gabi::call<void>(0x0225DF18, self);
    }
}

VERIFY(0x02262B28, call0225DF18IfFlagsSet_02262B28);
