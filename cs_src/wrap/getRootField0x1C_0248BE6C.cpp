#include "paintsplash.h"

struct Holder0248BE6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0248BE6C, mField0x14, 0x14);

struct Root0248BE6C {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Root0248BE6C, mField0x1C, 0x1C);

static u32 getRootField0x1C_0248BE6C()
{
    PAINTSPLASH_FUNC(0x0248BE6C, u32);
    Root0248BE6C* root = gabi::at<Root0248BE6C>(gabi::load<u32>(0x100B5F40u));
    u32 value = root->mField0x1C;
    Holder0248BE6C* holder = gabi::at<Holder0248BE6C>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1u;
    return value;
}
VERIFY(0x0248BE6C, getRootField0x1C_0248BE6C);
