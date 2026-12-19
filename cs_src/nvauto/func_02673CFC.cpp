#include "paintsplash.h"
#include "Class_02673CFC.h"

static void func_02673CFC(Class_02673CFC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02673CFC, void, arg0, arg1);
    gabi::call<void>(0x026713E4, (s32)arg0->field_0x0.get(), arg1);
}

VERIFY(0x02673CFC, func_02673CFC);
