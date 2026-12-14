#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target02551B0C);

struct Fourth02551B0C {
    gptr<Target02551B0C> mField0x0;
};

struct Third02551B0C {
    u8 _pad0x5C[0x5C];
    gptr<Fourth02551B0C> mField0x5C;
};

struct Second02551B0C {
    u8 _pad0x8[0x8];
    gptr<Third02551B0C> mField0x8;
};

struct First02551B0C {
    u8 _pad0x188[0x188];
    gptr<Second02551B0C> mField0x188;
};

PAINTSPLASH_OFFSET(Third02551B0C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Second02551B0C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(First02551B0C, mField0x188, 0x188);

static void apply02367720_02551B0C(f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x02551B0C, void, value1, value2, value3);
    First02551B0C* first = gabi::at<First02551B0C>(*gabi::at<be<u32>>(0x100B5EECu));
    Target02551B0C* self = first->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (!self)
        return;
    gabi::call<void>(0x02367720, self, value1, value2, value3);
}

VERIFY(0x02551B0C, apply02367720_02551B0C);
