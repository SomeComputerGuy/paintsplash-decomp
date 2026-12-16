#include "paintsplash.h"

struct Holder024B276C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024B276C, mField0x14, 0x14);

struct Inner024B276C {
    u8 _pad0xBD4[0xBD4];
    be<u8> mField0xBD4;
};
struct RootInner024B276C {
    u8 _pad0[0];
};

PAINTSPLASH_OFFSET(Inner024B276C, mField0xBD4, 0xBD4);

struct Root024B276C {
    u8 _pad0x80[0x80];
    gptr<RootInner024B276C> mField0x80;
};

PAINTSPLASH_OFFSET(Root024B276C, mField0x80, 0x80);

static u32 getRootInnerByte_024B276C()
{
    PAINTSPLASH_FUNC(0x024B276C, u32);
    Holder024B276C* holder = gabi::at<Holder024B276C>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1u;
    Root024B276C* root = gabi::at<Root024B276C>(gabi::load<u32>(0x100B5F40u));
    u32 inner = gabi::call<u32>(0x02159148u, root->mField0x80.get(), 0u);
    return gabi::at<Inner024B276C>(inner)->mField0xBD4;
}
VERIFY(0x024B276C, getRootInnerByte_024B276C);
