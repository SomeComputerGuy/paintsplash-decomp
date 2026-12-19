#include "paintsplash.h"
#include "Class_10043DD8.h"

static void func_02415160(Class_10043DD8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02415160, void, arg0, arg1);
    arg0->mHeap = (s32)(arg1);
}

VERIFY(0x02415160, func_02415160);
