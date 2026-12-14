#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Target025519A8);

struct Fourth025519A8 {
    gptr<Target025519A8> mField0x0;
};

struct Third025519A8 {
    u8 _pad0x5C[0x5C];
    gptr<Fourth025519A8> mField0x5C;
};

struct Second025519A8 {
    u8 _pad0x8[0x8];
    gptr<Third025519A8> mField0x8;
};

struct First025519A8 {
    u8 _pad0x188[0x188];
    gptr<Second025519A8> mField0x188;
};

PAINTSPLASH_OFFSET(Third025519A8, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Second025519A8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(First025519A8, mField0x188, 0x188);

static void apply02367554_025519A8(f32 value1, f32 value2, f32 value3, f32 value4)
{
    PAINTSPLASH_FUNC(0x025519A8, void, value1, value2, value3, value4);
    First025519A8* first = gabi::at<First025519A8>(*gabi::at<be<u32>>(0x100B5EECu));
    Target025519A8* self = first->mField0x188->mField0x8->mField0x5C->mField0x0.get();
    if (!self)
        return;
    gabi::call<void>(0x02367554, self, value1, value2, value3, value4);
}

VERIFY(0x025519A8, apply02367554_025519A8);
