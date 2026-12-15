#include "paintsplash.h"

struct Tracked025683EC {
    u8 _pad0xB2C[0xB2C];
    be<u32> mField0xB2C;
};

PAINTSPLASH_OFFSET(Tracked025683EC, mField0xB2C, 0xB2C);

struct LockedSingleton025683EC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedSingleton025683EC, mField0x14, 0x14);

static void forwardIfFieldIsOne_025683EC(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x025683EC, void, self, arg);
    u32 converted = gabi::call<u32>(0x0226DBCC, self);
    if (gabi::at<Tracked025683EC>(converted)->mField0xB2C == 1u) {
        if (converted != gabi::call<u32>(0x022ED048, gabi::load<u32>(0x100B5F00u))) {
            gabi::call<void>(0x0212F17C, gabi::load<u32>(0x100B5F40u), arg, 0u);
        }
    }
    u32 locked = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<LockedSingleton025683EC>(locked)->mField0x14 = 1u;
}
VERIFY(0x025683EC, forwardIfFieldIsOne_025683EC);
