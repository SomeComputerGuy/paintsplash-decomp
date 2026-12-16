#include "paintsplash.h"

struct MemberOwner02496BC0 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(MemberOwner02496BC0, mField0x7C, 0x7C);

struct GlobalHolder02496BC0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder02496BC0, mField0x14, 0x14);

static u32 dispatchMemberTo0212C138_02496BC0(u32 value)
{
    PAINTSPLASH_FUNC(0x02496BC0, u32, value);
    u32 middle = gabi::call<u32>(0x0211E564, value);
    u32 target;
    {
        u32 owner = gabi::load<u32>(0x100B5F40u);
        target = gabi::at<MemberOwner02496BC0>(owner)->mField0x7C;
    }
    gabi::call<void>(0x0212C138, target, 0u, middle);
    u32 holder;
    {
        holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::at<GlobalHolder02496BC0>(holder)->mField0x14 = 1u;
    }
    return holder;
}

VERIFY(0x02496BC0, dispatchMemberTo0212C138_02496BC0);
