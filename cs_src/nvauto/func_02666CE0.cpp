#include "paintsplash.h"
#include "Class_02665EF8.h"

static void func_02666CE0(Class_02665EF8* arg0)
{
    PAINTSPLASH_FUNC(0x02666CE0, void, arg0);
    gabi::call<void>(0x02666BB4, gabi::ea(arg0), (s32)arg0->mSavedId.get());
}

VERIFY(0x02666CE0, func_02666CE0);
