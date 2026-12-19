#include "paintsplash.h"
#include "Class_100282C8.h"

static void func_0222D340(Class_100282C8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222D340, void, arg0, arg1);
    u32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = arg0->mLinkedObject0xF8.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x54, 0x10028278);
        if (temp_r3 != 0u && arg0->field_0xFC.get() == gabi::load<u32>(temp_r3 + 0x1D0)) {
            gabi::call<s32>(0x026ABC44, (s32)temp_r3);
        }
        gabi::call<s32>(0x0222CB3C, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0222D340, func_0222D340);
