#include "paintsplash.h"

struct Holder024B26DC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024B26DC, mField0x14, 0x14);

struct Inner024B26DC {
    u8 _pad0[0];
};

struct Root024B26DC {
    u8 _pad0x80[0x80];
    gptr<Inner024B26DC> mField0x80;
};

PAINTSPLASH_OFFSET(Root024B26DC, mField0x80, 0x80);

static Holder024B26DC* callRootInnerThenSecond_024B26DC()
{
    PAINTSPLASH_FUNC(0x024B26DC, Holder024B26DC*);
    Root024B26DC* root = gabi::at<Root024B26DC>(gabi::load<u32>(0x100B5F40u));
    u32 inner = gabi::call<u32>(0x02159148u, root->mField0x80.get(), 0u);
    gabi::call<void>(0x02155D58u, inner);
    Holder024B26DC* holder = gabi::at<Holder024B26DC>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1u;
    return holder;
}
VERIFY(0x024B26DC, callRootInnerThenSecond_024B26DC);
