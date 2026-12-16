#include "paintsplash.h"

struct Holder024B31A8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024B31A8, mField0x14, 0x14);

struct Inner024B31A8 {
    u8 _pad0[0];
};

struct Root024B31A8 {
    u8 _pad0x80[0x80];
    gptr<Inner024B31A8> mField0x80;
};

PAINTSPLASH_OFFSET(Root024B31A8, mField0x80, 0x80);

static Holder024B31A8* callRootInnerThenThird_024B31A8()
{
    PAINTSPLASH_FUNC(0x024B31A8, Holder024B31A8*);
    Root024B31A8* root = gabi::at<Root024B31A8>(gabi::load<u32>(0x100B5F40u));
    u32 inner = gabi::call<u32>(0x02159148u, root->mField0x80.get(), 0u);
    gabi::call<void>(0x02158724u, inner);
    Holder024B31A8* holder = gabi::at<Holder024B31A8>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1u;
    return holder;
}
VERIFY(0x024B31A8, callRootInnerThenThird_024B31A8);
