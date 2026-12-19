#include "paintsplash.h"
#include "Class_0274F5E8.h"

static void func_0274F5E8(Class_0274F5E8* arg0)
{
    PAINTSPLASH_FUNC(0x0274F5E8, void, arg0);
    gabi::call<void>(0xC0004748, (s32)arg0->field_0x6A8.get());
}

VERIFY(0x0274F5E8, func_0274F5E8);
