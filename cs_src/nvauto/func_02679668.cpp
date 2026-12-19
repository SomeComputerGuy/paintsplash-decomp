#include "paintsplash.h"
#include "Class_02679668.h"

static void func_02679668(Class_02679668* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02679668, void, arg0, arg1, arg2);
    gabi::call<void>(0x02679640, (s32)arg0->field_0x100.get(), arg1, arg2);
}

VERIFY(0x02679668, func_02679668);
