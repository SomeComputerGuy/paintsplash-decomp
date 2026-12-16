#include "paintsplash.h"

struct Holder0248AC2C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0248AC2C, mField0x14, 0x14);

struct Inner0248AC2C {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Inner0248AC2C, mField0x3C, 0x3C);

struct Root0248AC2C {
    u8 _pad0x94[0x94];
    gptr<Inner0248AC2C> mField0x94;
};

PAINTSPLASH_OFFSET(Root0248AC2C, mField0x94, 0x94);

static Holder0248AC2C* setRootFlag_0248AC2C()
{
    PAINTSPLASH_FUNC(0x0248AC2C, Holder0248AC2C*);
    Root0248AC2C* root = gabi::at<Root0248AC2C>(gabi::load<u32>(0x100B5F40u));
    root->mField0x94->mField0x3C |= 1u;
    Holder0248AC2C* holder = gabi::at<Holder0248AC2C>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1u;
    return holder;
}
VERIFY(0x0248AC2C, setRootFlag_0248AC2C);
