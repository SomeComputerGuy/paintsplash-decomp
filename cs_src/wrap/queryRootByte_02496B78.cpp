#include "paintsplash.h"

struct Holder02496B78 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder02496B78, mField0x14, 0x14);

struct Inner02496B78 {
    u8 _pad0x340[0x340];
    be<u8> mField0x340;
};

PAINTSPLASH_OFFSET(Inner02496B78, mField0x340, 0x340);

struct Root02496B78 {
    u8 _pad0x7C[0x7C];
    gptr<Inner02496B78> mField0x7C;
};

PAINTSPLASH_OFFSET(Root02496B78, mField0x7C, 0x7C);

static Holder02496B78* queryRootByte_02496B78()
{
    PAINTSPLASH_FUNC(0x02496B78, Holder02496B78*);
    Root02496B78* root = gabi::at<Root02496B78>(gabi::load<u32>(0x100B5F40u));
    u32 value = root->mField0x7C->mField0x340;
    Holder02496B78* holder = gabi::at<Holder02496B78>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = value ^ 1u;
    return holder;
}
VERIFY(0x02496B78, queryRootByte_02496B78);
