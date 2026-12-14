#include "paintsplash.h"

struct DelegateTable02267D18 {
    u8 _pad0xF4[0xF4];
    be<u32> mSlot0xF4;
};

struct DelegateHolder02267D18 {
    u8 _pad0x8[0x8];
    be<u32> mTable0x8;
};

PAINTSPLASH_OFFSET(DelegateTable02267D18, mSlot0xF4, 0xF4);
PAINTSPLASH_OFFSET(DelegateHolder02267D18, mTable0x8, 0x8);

static u32 forwardToDelegateSlot0xF4_02267D18(u32 argument, DelegateHolder02267D18* holder)
{
    PAINTSPLASH_FUNC(0x02267D18, u32, argument, holder);
    u32 table = holder->mTable0x8;
    u32 target = gabi::at<DelegateTable02267D18>(table)->mSlot0xF4;
    return gabi::tail_ptr<u32>(target, holder, argument);
}

VERIFY(0x02267D18, forwardToDelegateSlot0xF4_02267D18);
