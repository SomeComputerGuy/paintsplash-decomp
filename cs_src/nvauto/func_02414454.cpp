#include "paintsplash.h"
#include "Class_10043C80.h"

static void func_02414454(Class_10043C80* arg0)
{
    PAINTSPLASH_FUNC(0x02414454, void, arg0);
    gabi::call<void>(0xC0004560, (s32)arg0->mBlock0x0.get());
}

VERIFY(0x02414454, func_02414454);
