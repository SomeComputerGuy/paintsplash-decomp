#include "paintsplash.h"
#include "Class_026417A8.h"
#include "g_globals.h"

static void func_0264065C(Class_026417A8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0264065C, void, arg0, arg1);
    s32 temp_r30;

    switch (arg1) {
    case 0:
        if ((s32)arg0->field_0xC.get() != -1) {
            gabi::call<s32>(0x026403C4, gabi::ea(arg0), 1);
            return;
        }
        return;
    case 1:
        temp_r30 = gabi::load<s32>(gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get()) + 0x78);
        if ((s32)arg0->field_0xC.get() == 0 || gabi::call<s32>(0x02358510, temp_r30, 0) != 0 || gabi::call<f32>(0x0235854C, temp_r30, 0) == g_100933F4.get()) {
            gabi::call<s32>(0x026403C4, gabi::ea(arg0), 0);
        }
        break;
    }
}

VERIFY(0x0264065C, func_0264065C);
