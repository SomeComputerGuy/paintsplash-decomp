#include "paintsplash.h"
#include "g_globals.h"

struct Self02568984 {
    u8 _pad0x18[0x18];
};

struct ActiveObject02568984 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject02568984, mField0x14, 0x14);

struct Resolved02568984 {
    u8 _pad0xB2C[0xB2C];
    be<u32> mField0xB2C;
};

PAINTSPLASH_OFFSET(Resolved02568984, mField0xB2C, 0xB2C);

static u32 getResolvedField0xB2C_02568984(Self02568984* self)
{
    PAINTSPLASH_FUNC(0x02568984, u32, self);
    auto* activeObject02568984 = gabi::at<ActiveObject02568984>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject02568984->mField0x14 = 1;
    auto* resolved02568984 = gabi::at<Resolved02568984>(gabi::call<u32>(0x0226DBCC, self));
    return resolved02568984->mField0xB2C;
}

VERIFY(0x02568984, getResolvedField0xB2C_02568984);
