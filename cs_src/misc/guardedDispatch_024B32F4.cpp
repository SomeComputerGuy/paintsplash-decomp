#include "paintsplash.h"
#include "g_globals.h"

struct GuardedOwner024B32F4 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

struct GuardedInner024B32F4 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(GuardedOwner024B32F4, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(GuardedInner024B32F4, mField0x24, 0x24);

static u32 guardedDispatch_024B32F4()
{
    PAINTSPLASH_FUNC(0x024B32F4, u32);
    u32 owner = g_100B5F40.get();
    u32 inner = gabi::at<GuardedOwner024B32F4>(owner)->mField0x7C;
    u32 value = gabi::at<GuardedInner024B32F4>(inner)->mField0x24;
    u32 result = value;
    if (value != 0u) {
        result = gabi::call<u32>(0x02375E90, value, 0x10058A40u);
        if (result != 0u) {
            result = gabi::call<u32>(0x02371FB4, result);
        }
    }
    return result;
}

VERIFY(0x024B32F4, guardedDispatch_024B32F4);
