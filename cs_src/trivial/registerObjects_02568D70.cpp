#include "paintsplash.h"

struct MutexHolder02568D70 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexHolder02568D70, mField0x14, 0x14);

static void registerObjects_02568D70(u32 selfArgument, u32 argument2, u32 argument3)
{
    PAINTSPLASH_FUNC(0x02568D70, void, selfArgument, argument2, argument3);
    u32 first = gabi::call<u32>(0x0211E564, selfArgument);
    u32 second = gabi::call<u32>(0x0211E580, argument2);
    u32 third = gabi::call<u32>(0x0211E580, argument3);
    gabi::call<void>(0x022EDADC, gabi::load<u32>(0x100B5F00u & ~3u), first, second, third);
    u32 lockResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu & ~3u));
    gabi::at<MutexHolder02568D70>(lockResult)->mField0x14 = 1u;
}

VERIFY(0x02568D70, registerObjects_02568D70);
