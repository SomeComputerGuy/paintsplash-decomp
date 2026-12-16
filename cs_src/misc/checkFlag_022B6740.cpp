#include "paintsplash.h"

struct FlagDeep022B6740 {
    u8 _pad0x160[0x160];
    be<u32> holder;
};

struct FlagEntry022B6740 {
    u8 _pad0x28[0x28];
    be<u8> flag;
};

struct FlagMid022B6740 {
    u8 _pad0x180[0x180];
    be<u32> base;
    u8 _pad0x19C[0x19C - 0x184];
    be<u32> table;
};

struct FlagOwner022B6740 {
    u8 _pad0x188[0x188];
    be<u32> first;
};

PAINTSPLASH_OFFSET(FlagOwner022B6740, first, 0x188);
PAINTSPLASH_OFFSET(FlagMid022B6740, base, 0x180);
PAINTSPLASH_OFFSET(FlagMid022B6740, table, 0x19C);
PAINTSPLASH_OFFSET(FlagEntry022B6740, flag, 0x28);

static u32 checkFlag_022B6740(FlagOwner022B6740* self)
{
    PAINTSPLASH_FUNC(0x022B6740, u32, self);
    if (self->first == 0) return 0;
    if (gabi::call<u32>(0x022A48BC, gabi::at<void>(gabi::load<u32>(0x100B5F24))) != 0) {
        u32 first = (u32)self->first;
        u32 second = gabi::load<u32>(first + 0x4);
        u32 third = gabi::load<u32>(second + 0x1BC);
        FlagMid022B6740* mid = gabi::at<FlagMid022B6740>(gabi::load<u32>(third));
        u32 base = mid->base;
        u32 tableIndex = mid->table ^ base ^ mid->base;
        u32 entry = gabi::load<u32>(base + (tableIndex << 2));
        FlagDeep022B6740* deep = gabi::at<FlagDeep022B6740>(entry);
        FlagEntry022B6740* holder = gabi::at<FlagEntry022B6740>(deep->holder);
        return ((u32)holder->flag ^ 1) & 0xFF;
    }
    return 0;
}

VERIFY(0x022B6740, checkFlag_022B6740);
