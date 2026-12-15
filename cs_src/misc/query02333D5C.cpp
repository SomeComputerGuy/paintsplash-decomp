#include "paintsplash.h"

struct First02333D5C {
    u8 _pad0x0[0x54];
    be<u32> mField0x54;
};

struct Second02333D5C {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(First02333D5C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Second02333D5C, mField0x00, 0x00);

PAINTSPLASH_OPAQUE(Obj02333D5C);

static u32 query02333D5C(Obj02333D5C* self)
{
    PAINTSPLASH_FUNC(0x02333D5C, u32, self);
    u32 first = gabi::call<u32>(0x0231C800, self);
    if (((gabi::at<First02333D5C>(first)->mField0x54 >> 10) & 1u) != 0)
        return 1;
    u32 second = gabi::call<u32>(0x0231C030, self);
    return gabi::at<Second02333D5C>(second)->mField0x00 != 0 ? 1u : 0u;
}

VERIFY(0x02333D5C, query02333D5C);
