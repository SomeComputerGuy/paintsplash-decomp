#include "paintsplash.h"
#include "Class_026EB520.h"

static void func_026EB4A4(Class_026EB520* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EB4A4, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->mVtable0x0 = 0x100AB8D4;
        gabi::call<s32>(0x026EB324, gabi::ea(arg0));
        gabi::call<s32>(0x0274616C, gabi::ea(arg0) + 8, 4, 0x10, 0x026E9060, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x026EB4A4, func_026EB4A4);
