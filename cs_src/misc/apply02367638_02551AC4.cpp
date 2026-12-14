#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target02551AC4);

struct Fourth02551AC4 {
    gptr<Target02551AC4> mField0x0;
};

struct Third02551AC4 {
    u8 _pad0x5C[0x5C];
    gptr<Fourth02551AC4> mField0x5C;
};

struct Second02551AC4 {
    u8 _pad0x8[0x8];
    gptr<Third02551AC4> mField0x8;
};

struct First02551AC4 {
    u8 _pad0x188[0x188];
    gptr<Second02551AC4> mField0x188;
};

PAINTSPLASH_OFFSET(Third02551AC4, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Second02551AC4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(First02551AC4, mField0x188, 0x188);

static void apply02367638_02551AC4(f32 value1, f32 value2)
{
    PAINTSPLASH_FUNC(0x02551AC4, void, value1, value2);
    First02551AC4* first = gabi::at<First02551AC4>(*gabi::at<be<u32>>(0x100B5EECu));
    Target02551AC4* self = first->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (!self)
        return;
    gabi::call<void>(0x02367638, self, value1, value2);
}

VERIFY(0x02551AC4, apply02367638_02551AC4);
