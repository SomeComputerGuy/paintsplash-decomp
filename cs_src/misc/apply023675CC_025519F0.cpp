#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target025519F0);

struct Fourth025519F0 {
    gptr<Target025519F0> mField0x0;
};

struct Third025519F0 {
    u8 _pad0x5C[0x5C];
    gptr<Fourth025519F0> mField0x5C;
};

struct Second025519F0 {
    u8 _pad0x8[0x8];
    gptr<Third025519F0> mField0x8;
};

struct First025519F0 {
    u8 _pad0x188[0x188];
    gptr<Second025519F0> mField0x188;
};

PAINTSPLASH_OFFSET(Third025519F0, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Second025519F0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(First025519F0, mField0x188, 0x188);

static void apply023675CC_025519F0(f32 value1, f32 value2, f32 value3, f32 value4)
{
    PAINTSPLASH_FUNC(0x025519F0, void, value1, value2, value3, value4);
    First025519F0* first = gabi::at<First025519F0>(*gabi::at<be<u32>>(0x100B5EECu));
    Target025519F0* self = first->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (!self)
        return;
    gabi::call<void>(0x023675CC, self, value1, value2, value3, value4);
}

VERIFY(0x025519F0, apply023675CC_025519F0);
