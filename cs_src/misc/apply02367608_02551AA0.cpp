#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target02551AA0);

struct Fourth02551AA0 {
    gptr<Target02551AA0> mField0x0;
};

struct Third02551AA0 {
    u8 _pad0x5C[0x5C];
    gptr<Fourth02551AA0> mField0x5C;
};

struct Second02551AA0 {
    u8 _pad0x8[0x8];
    gptr<Third02551AA0> mField0x8;
};

struct First02551AA0 {
    u8 _pad0x188[0x188];
    gptr<Second02551AA0> mField0x188;
};

PAINTSPLASH_OFFSET(Third02551AA0, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Second02551AA0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(First02551AA0, mField0x188, 0x188);

static void apply02367608_02551AA0(f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x02551AA0, void, value1, value2, value3);
    First02551AA0* first = gabi::at<First02551AA0>(*gabi::at<be<u32>>(0x100B5EECu));
    Target02551AA0* self = first->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (!self)
        return;
    gabi::call<void>(0x02367608, self, value1, value2, value3);
}

VERIFY(0x02551AA0, apply02367608_02551AA0);
