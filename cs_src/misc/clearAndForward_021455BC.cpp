#include "paintsplash.h"

struct Object021455BC {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
    u8 _pad0x2[0x1EA];
    be<u32> mTarget0x1EC;
    be<u32> mLimit0x1F0;
};

PAINTSPLASH_OFFSET(Object021455BC, mByte0x1, 0x1);
PAINTSPLASH_OFFSET(Object021455BC, mTarget0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Object021455BC, mLimit0x1F0, 0x1F0);

static void clearAndForward_021455BC(Object021455BC* self)
{
    PAINTSPLASH_FUNC(0x021455BC, void, self);
    if (self->mByte0x1 != 0) {
        if ((u32)self->mTarget0x1EC != 0u && gabi::load<u32>((u32)self->mTarget0x1EC + 8u) == (u32)self->mLimit0x1F0) {
            gabi::call<void>(0x02230048, gabi::load<u32>(0x100B5F28u), (u32)self->mTarget0x1EC);
        }
        self->mTarget0x1EC = 0u, gabi::call<void>(0x02130294, self);
    }
}

VERIFY(0x021455BC, clearAndForward_021455BC);
