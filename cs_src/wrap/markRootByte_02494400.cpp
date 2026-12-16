#include "paintsplash.h"

struct Holder02494400 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder02494400, mField0x14, 0x14);

struct Inner02494400 {
    u8 _pad0x131C[0x131C];
    be<u8> mField0x131C;
};

PAINTSPLASH_OFFSET(Inner02494400, mField0x131C, 0x131C);

struct Root02494400 {
    u8 _pad0x88[0x88];
    gptr<Inner02494400> mField0x88;
};

PAINTSPLASH_OFFSET(Root02494400, mField0x88, 0x88);

static Holder02494400* markRootByte_02494400()
{
    PAINTSPLASH_FUNC(0x02494400, Holder02494400*);
    Root02494400* root = gabi::at<Root02494400>(gabi::load<u32>(0x100B5F40u));
    root->mField0x88->mField0x131C = 1;
    Holder02494400* holder = gabi::at<Holder02494400>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1u;
    return holder;
}
VERIFY(0x02494400, markRootByte_02494400);
