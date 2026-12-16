#include "paintsplash.h"

struct Holder0248B284 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0248B284, mField0x14, 0x14);

static Holder0248B284* queryRoot_0248B284()
{
    PAINTSPLASH_FUNC(0x0248B284, Holder0248B284*);
    u32 result = gabi::call<u32>(0x0212F0E0u, gabi::load<u32>(0x100B5F40u));
    Holder0248B284* holder = gabi::at<Holder0248B284>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = result ^ 1u;
    return holder;
}
VERIFY(0x0248B284, queryRoot_0248B284);
