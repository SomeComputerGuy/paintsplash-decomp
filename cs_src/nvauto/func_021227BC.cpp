#include "paintsplash.h"
#include "Class_021227BC.h"

static void func_021227BC(Class_021227BC* arg0)
{
    PAINTSPLASH_FUNC(0x021227BC, void, arg0);
    gabi::call<void>(0x02121F64, (s32)arg0->field_0x18.get());
}

VERIFY(0x021227BC, func_021227BC);
