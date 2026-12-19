#include "paintsplash.h"
#include "Class_02666BA4.h"

static void func_02666BA4(Class_02666BA4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02666BA4, void, arg0, arg1);
    gabi::call<void>(0x0264FF54, (s32)arg0->field_0xC.get(), arg1);
}

VERIFY(0x02666BA4, func_02666BA4);
