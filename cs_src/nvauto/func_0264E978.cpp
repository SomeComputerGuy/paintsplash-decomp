#include "paintsplash.h"
#include "Class_0264E978.h"

static void func_0264E978(Class_0264E978* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264E978, void, arg0, arg1);
    gabi::call<void>(0x02653758, (s32)arg0->field_0x0.get(), arg1);
}

VERIFY(0x0264E978, func_0264E978);
