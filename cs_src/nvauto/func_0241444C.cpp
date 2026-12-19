#include "paintsplash.h"
#include "Class_10043C80.h"

static void func_0241444C(Class_10043C80* arg0)
{
    PAINTSPLASH_FUNC(0x0241444C, void, arg0);
    gabi::call<void>(0xC0004508, (s32)arg0->mBlock0x0.get());
}

VERIFY(0x0241444C, func_0241444C);
