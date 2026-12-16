#include "paintsplash.h"

struct ModeOwner0248AB94 {
    u8 _pad0x90[0x90];
    be<u32> mField0x90;
};

PAINTSPLASH_OFFSET(ModeOwner0248AB94, mField0x90, 0x90);

struct GlobalHolder0248AB94 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder0248AB94, mField0x14, 0x14);

static u32 setMode4_0248AB94(u32 value)
{
    PAINTSPLASH_FUNC(0x0248AB94, u32, value);
    u32 middle = gabi::call<u32>(0x0211E564, value);
    u32 target;
    {
        u32 owner = gabi::load<u32>(0x100B5F40u);
        target = gabi::at<ModeOwner0248AB94>(owner)->mField0x90;
    }
    gabi::call<void>(0x0213127C, target, 4u, middle);
    u32 holder;
    {
        holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalHolder0248AB94>(holder)->mField0x14 = 1u;
    }
    return holder;
}

VERIFY(0x0248AB94, setMode4_0248AB94);
