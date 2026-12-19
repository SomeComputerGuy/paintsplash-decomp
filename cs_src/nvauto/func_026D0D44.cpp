#include "paintsplash.h"
#include "Class_026D03F8.h"

static void func_026D0D44(Class_026D03F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D0D44, void, arg0, arg1);
    gabi::call<void>(0x026D0CEC, (s32)arg0->mInner.get(), arg1);
}

VERIFY(0x026D0D44, func_026D0D44);
