#include "paintsplash.h"

static void call025E0E60WithGlobalObjectAndStaticArg_026144F4()
{
    PAINTSPLASH_FUNC(0x026144F4, void);
    gabi::call<void>(0x025E0E60, gabi::load<u32>(0x100B5EC4u), 0x1008FEFCu);
}

VERIFY(0x026144F4, call025E0E60WithGlobalObjectAndStaticArg_026144F4);
