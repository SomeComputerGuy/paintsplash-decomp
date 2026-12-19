#include "paintsplash.h"
#include "Class_02191770.h"

struct Stack8_02191770 {
    u8 mBytes[0x20];
};

static void func_02191770(Class_02191770* arg0)
{
    PAINTSPLASH_FUNC(0x02191770, void, arg0);
    gabi::Local<Stack8_02191770> sp8;
    s32 var_r30;

    gabi::store<s32>(gabi::ea(arg0) + 0xA54, 0);
    gabi::store<s8>(gabi::ea(arg0) + 0xA50, (s8)0);
    var_r30 = 4;
    gabi::store<s32>(gabi::ea(arg0) + 0xA58, 0);
    do {
        gabi::call<s32>(0x02747A1C, (s32)gabi::ea(sp8.get()), 0x20, 0x1001F7A0);
        gabi::call<s32>(0x026318A8, gabi::ea(arg0) + 0x288, (s32)gabi::ea(sp8.get()));
        var_r30 -= 1;
    } while (var_r30 != 0);
}

VERIFY(0x02191770, func_02191770);
