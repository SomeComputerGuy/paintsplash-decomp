#include "paintsplash.h"
#include "Class_021227B4.h"

static void func_021227B4(Class_021227B4* arg0)
{
    PAINTSPLASH_FUNC(0x021227B4, void, arg0);
    gabi::call<void>(0x02121F4C, (s32)arg0->field_0x18.get());
}

VERIFY(0x021227B4, func_021227B4);
