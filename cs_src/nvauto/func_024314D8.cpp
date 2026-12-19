#include "paintsplash.h"
#include "Class_024314D8.h"

static void func_024314D8(Class_024314D8* arg0)
{
    PAINTSPLASH_FUNC(0x024314D8, void, arg0);
    gabi::call<void>(0x022035BC, (s32)arg0->field_0x8.get());
}

VERIFY(0x024314D8, func_024314D8);
