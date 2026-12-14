#include "paintsplash.h"

static void call02245504WithGlobal_0224B504(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x0224B504, void, arg0, arg1);
    gabi::call<void>(0x02245504, gabi::load<u32>(0x100B5F1Cu), arg0, arg1);
}

VERIFY(0x0224B504, call02245504WithGlobal_0224B504);
