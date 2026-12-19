#include "paintsplash.h"
#include "Class_100AD59C.h"

static void func_02704AD8(Class_100AD59C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02704AD8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x026EF4F8, gabi::ea(arg0) + 0x338, 2);
        if (gabi::ea(arg0) != 0) {
            gabi::store<s32>(gabi::ea(arg0) + 0xF0, 3);
            gabi::store<s32>(gabi::ea(arg0) + 0x298, 0x100AD59C);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02704AD8, func_02704AD8);
