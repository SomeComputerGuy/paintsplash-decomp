#include "paintsplash.h"
#include "Class_0263F218.h"

static void func_02662DAC(Class_0263F218* arg0)
{
    PAINTSPLASH_FUNC(0x02662DAC, void, arg0);
    gabi::call<void>(0x026618EC, (s32)arg0->mInner.get());
}

VERIFY(0x02662DAC, func_02662DAC);
