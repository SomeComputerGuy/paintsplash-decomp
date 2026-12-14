#include "paintsplash.h"

static void call025E0E60WithGlobalObjectAndStaticArg_0260DF8C()
{
    PAINTSPLASH_FUNC(0x0260DF8C, void);
    gabi::call<void>(0x025E0E60, gabi::load<u32>(0x100B5EC4u), 0x1008ED04u);
}

VERIFY(0x0260DF8C, call025E0E60WithGlobalObjectAndStaticArg_0260DF8C);
