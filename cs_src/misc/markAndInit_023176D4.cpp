#include "paintsplash.h"

struct Object023176D4 {
    u8 _pad0x9B8[0x9B8];
    be<u8> mField0x9B8;
    u8 _pad0x9BC[3];
    be<u32> mField0x9BC;
    be<u32> mField0x9C0;
};

PAINTSPLASH_OFFSET(Object023176D4, mField0x9B8, 0x9B8);
PAINTSPLASH_OFFSET(Object023176D4, mField0x9BC, 0x9BC);
PAINTSPLASH_OFFSET(Object023176D4, mField0x9C0, 0x9C0);

static void markAndInit_023176D4(Object023176D4* self)
{
    PAINTSPLASH_FUNC(0x023176D4, void, self);
    self->mField0x9B8 = 1, self->mField0x9BC = 0;
    u32 result = gabi::call<u32>(0x02323844u, (u32)*gabi::at<be<u32>>(0x100B5EF0u & 0xFFFFFFFCu));
    self->mField0x9C0 = result;
}

VERIFY(0x023176D4, markAndInit_023176D4);
