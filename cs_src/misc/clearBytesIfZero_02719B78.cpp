#include "paintsplash.h"

struct ClearableBytes02719B78 {
    u8 _pad0x42C[0x42C];
    be<u8> mField0x42C;
    be<u8> mField0x42D;
    be<u8> mField0x42E;
};

PAINTSPLASH_OFFSET(ClearableBytes02719B78, mField0x42C, 0x42C);
PAINTSPLASH_OFFSET(ClearableBytes02719B78, mField0x42E, 0x42E);

static void clearBytesIfZero02719B78(ClearableBytes02719B78* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02719B78, void, self, first, second, third);
    if (first == 0) {
        self->mField0x42C = 0;
    }
    if (second == 0) {
        self->mField0x42D = 0;
    }
    if (third == 0) {
        self->mField0x42E = 0;
    }
}

VERIFY(0x02719B78, clearBytesIfZero02719B78);
