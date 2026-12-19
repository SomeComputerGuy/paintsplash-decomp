#include "paintsplash.h"
#include "Class_100458F0.h"

static void func_0241EF00(Class_100458F0* arg0)
{
    PAINTSPLASH_FUNC(0x0241EF00, void, arg0);
    if ((s32)arg0->mMode.get() != 0) {
        arg0->mMode = 0u;
        gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x2C8, 0x10045730, 0, 1, 1);
        gabi::call<s32>(0x02630994, gabi::ea(arg0) + 0x2C8, 0x1004573C, 0x1004574C, 0);
        arg0->field_0x3AC = (s32)((s32)arg0->field_0x3AC.get() ^ 2);
    }
    gabi::store<s8>(gabi::ea(arg0) + 0x280, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x28C, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x298, (s8)1);
    gabi::store<s8>(gabi::ea(arg0) + 0x28B, (s8)1);
    gabi::call<s32>(0x02631A74, gabi::ea(arg0) + 0x2C8);
    gabi::call<s32>(0x0242D910, gabi::ea(arg0) + 0x18);
}

VERIFY(0x0241EF00, func_0241EF00);
