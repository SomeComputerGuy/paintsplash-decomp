#include "paintsplash.h"
#include "Class_0235438C.h"
#include "g_globals.h"

static void func_0235438C(Class_0235438C* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0235438C, void, arg0, arg1, farg0);
    if ((s32)arg0->field_0x18.get() != 0) {
        if ((s32)arg0->field_0x4.get() != 0) {
            gabi::call<s32>(0x02353F04, gabi::ea(arg0) + 8);
            gabi::call<s32>(0x023541DC, gabi::ea(arg0) + 8, 0, g_100394C8.get());
            arg0->field_0x4 = 0u;
        }
        gabi::call<s32>(0x023541DC, gabi::ea(arg0) + 8, arg1, farg0);
    }
}

VERIFY(0x0235438C, func_0235438C);
