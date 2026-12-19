#include "paintsplash.h"
#include "Class_02608348.h"

static void func_026082C0(Class_02608348* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026082C0, void, arg0, arg1);
    switch (arg1) {
    case 0:
        if (gabi::call<s32>(0x026320CC, gabi::ea(arg0) + 0x10, 1) != 0) {
            gabi::call<s32>(0x026082B4, gabi::ea(arg0));
            return;
        }
        return;
    case 1:
        if ((s32)arg0->field_0x108.get() != 0) {
            arg0->field_0x108 = 0u;
            gabi::call<s32>(0x02608218, gabi::ea(arg0), 2);
        }
        break;
    }
}

VERIFY(0x026082C0, func_026082C0);
