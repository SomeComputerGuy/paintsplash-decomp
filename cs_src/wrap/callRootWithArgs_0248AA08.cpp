#include "paintsplash.h"

struct Holder0248AA08 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder0248AA08, mField0x14, 0x14);

struct Root0248AA08 {
    u8 _pad0x100[0];
};

static Holder0248AA08* callRootWithArgs_0248AA08(u32 arg0x3, u32 arg0x4)
{
    PAINTSPLASH_FUNC(0x0248AA08, Holder0248AA08*, arg0x3, arg0x4);
    gabi::call<void>(0x0212F0C0u, gabi::load<u32>(0x100B5F40u), arg0x3, arg0x4);
    Holder0248AA08* holder = gabi::at<Holder0248AA08>(gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu)));
    holder->mField0x14 = 1u;
    return holder;
}
VERIFY(0x0248AA08, callRootWithArgs_0248AA08);
