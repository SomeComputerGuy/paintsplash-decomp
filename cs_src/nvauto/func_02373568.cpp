#include "paintsplash.h"
#include "Class_02373568.h"

static void func_02373568(Class_02373568* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02373568, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x0241413C, (s32)arg0->field_0x28.get());
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02373568, func_02373568);
