#include "paintsplash.h"
#include "Class_02673760.h"

static void func_02673760(Class_02673760* arg0)
{
    PAINTSPLASH_FUNC(0x02673760, void, arg0);
    gabi::call<void>(0x0233A9A8, (s32)arg0->field_0x4.get());
}

VERIFY(0x02673760, func_02673760);
