#include "paintsplash.h"

struct Holder0248B23C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0248B23C, mField0x14, 0x14);

static Holder0248B23C* queryRoot_0248B23C()
{
    PAINTSPLASH_FUNC(0x0248B23C, Holder0248B23C*);
    u32 result = gabi::call<u32>(0x0212F0D8u, gabi::load<u32>(0x100B5F40u));
    Holder0248B23C* holder = gabi::at<Holder0248B23C>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = result ^ 1u;
    return holder;
}
VERIFY(0x0248B23C, queryRoot_0248B23C);
