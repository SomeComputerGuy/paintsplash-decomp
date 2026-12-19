#include "paintsplash.h"
#include "Class_026617C8.h"

static void func_026617C8(Class_026617C8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026617C8, void, arg0, arg1);
    gabi::call<void>(0x021C7A58, (s32)arg0->mSub.get(), arg1);
}

VERIFY(0x026617C8, func_026617C8);
