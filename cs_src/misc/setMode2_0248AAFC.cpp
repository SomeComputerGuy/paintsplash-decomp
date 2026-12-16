#include "paintsplash.h"

struct ModeOwner0248AAFC {
    u8 _pad0x90[0x90];
    be<u32> mField0x90;
};

PAINTSPLASH_OFFSET(ModeOwner0248AAFC, mField0x90, 0x90);

struct GlobalHolder0248AAFC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder0248AAFC, mField0x14, 0x14);

static u32 setMode2_0248AAFC(u32 value)
{
    PAINTSPLASH_FUNC(0x0248AAFC, u32, value);
    u32 middle = gabi::call<u32>(0x0211E564, value);
    u32 target;
    {
        u32 owner = gabi::load<u32>(0x100B5F40u);
        target = gabi::at<ModeOwner0248AAFC>(owner)->mField0x90;
    }
    gabi::call<void>(0x0213127C, target, 2u, middle);
    u32 holder;
    {
        holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalHolder0248AAFC>(holder)->mField0x14 = 1u;
    }
    return holder;
}

VERIFY(0x0248AAFC, setMode2_0248AAFC);
