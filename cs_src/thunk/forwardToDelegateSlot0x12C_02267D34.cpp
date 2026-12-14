#include "paintsplash.h"

struct DelegateTable02267D34 {
    u8 _pad0x12C[0x12C];
    be<u32> mSlot0x12C;
};

struct DelegateHolder02267D34 {
    u8 _pad0x8[0x8];
    be<u32> mTable0x8;
};

PAINTSPLASH_OFFSET(DelegateTable02267D34, mSlot0x12C, 0x12C);
PAINTSPLASH_OFFSET(DelegateHolder02267D34, mTable0x8, 0x8);

static u32 forwardToDelegateSlot0x12C_02267D34(u32 argument, DelegateHolder02267D34* holder)
{
    PAINTSPLASH_FUNC(0x02267D34, u32, argument, holder);
    u32 table = holder->mTable0x8;
    u32 target = gabi::at<DelegateTable02267D34>(table)->mSlot0x12C;
    return gabi::tail_ptr<u32>(target, holder, argument);
}

VERIFY(0x02267D34, forwardToDelegateSlot0x12C_02267D34);
