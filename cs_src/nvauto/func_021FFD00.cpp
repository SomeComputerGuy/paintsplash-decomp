#include "paintsplash.h"
#include "Class_021FFD00.h"

static void func_021FFD00(Class_021FFD00* arg0)
{
    PAINTSPLASH_FUNC(0x021FFD00, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x4.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0241406C, temp_r3);
    }
    gabi::store<s32>(gabi::ea(arg0) + 4, 0);
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
}

VERIFY(0x021FFD00, func_021FFD00);
