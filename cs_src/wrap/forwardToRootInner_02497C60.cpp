#include "paintsplash.h"

struct Holder02497C60 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder02497C60, mField0x14, 0x14);

struct Inner02497C60 {
    u8 _pad0[0];
};

struct Root02497C60 {
    u8 _pad0x7C[0x7C];
    gptr<Inner02497C60> mField0x7C;
};

PAINTSPLASH_OFFSET(Root02497C60, mField0x7C, 0x7C);

static Holder02497C60* forwardToRootInner_02497C60(u32 arg0x3)
{
    PAINTSPLASH_FUNC(0x02497C60, Holder02497C60*, arg0x3);
    Root02497C60* root = gabi::at<Root02497C60>(gabi::load<u32>(0x100B5F40u));
    Inner02497C60* inner = root->mField0x7C;
    gabi::call<void>(0x0212C694u, inner, 0u, arg0x3);
    Holder02497C60* holder = gabi::at<Holder02497C60>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1u;
    return holder;
}
VERIFY(0x02497C60, forwardToRootInner_02497C60);
