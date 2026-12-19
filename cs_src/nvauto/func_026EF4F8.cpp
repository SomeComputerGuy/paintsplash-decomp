#include "paintsplash.h"
#include "Class_026EF4F8.h"

static void func_026EF4F8(Class_026EF4F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EF4F8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x174, 0x100AD634);
        gabi::store<s32>(gabi::ea(arg0) + 0x180, 0x100AD67C);
        gabi::call<s32>(0x026EF480, gabi::ea(arg0));
        gabi::call<s32>(0x0274616C, gabi::ea(arg0) + 0x4A4, 0x10, 0x4C8, 0x0270443C, 0);
        gabi::call<s32>(0x0274F408, gabi::ea(arg0), 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x026EF4F8, func_026EF4F8);
