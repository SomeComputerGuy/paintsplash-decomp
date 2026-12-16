#include "paintsplash.h"

struct Holder0248B1F4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0248B1F4, mField0x14, 0x14);

static Holder0248B1F4* queryRoot_0248B1F4()
{
    PAINTSPLASH_FUNC(0x0248B1F4, Holder0248B1F4*);
    u32 result = gabi::call<u32>(0x0212F0D0u, gabi::load<u32>(0x100B5F40u));
    Holder0248B1F4* holder = gabi::at<Holder0248B1F4>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = result ^ 1u;
    return holder;
}
VERIFY(0x0248B1F4, queryRoot_0248B1F4);
