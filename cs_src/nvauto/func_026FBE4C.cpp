#include "paintsplash.h"
#include "Class_026FBE4C.h"

static void func_026FBE4C(Class_026FBE4C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026FBE4C, void, arg0, arg1, arg2);
    gabi::call<void>(0x026FBD34, (s32)arg0->field_0x8.get(), arg1, arg2);
}

VERIFY(0x026FBE4C, func_026FBE4C);
