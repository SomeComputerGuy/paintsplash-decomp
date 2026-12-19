#include "paintsplash.h"
#include "Class_02267B94.h"

struct Stack8_02267B94 {
    u8 mBytes[0x8];
};

static void func_02267B94(Class_02267B94* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02267B94, void, arg0, arg1);
    gabi::Local<Stack8_02267B94> sp8;

    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x1C4), gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::ea(arg0) + 0x938);
    gabi::call<s32>(0x026965E0, gabi::ea(arg0) + 0x934, (s32)gabi::ea(sp8.get()), arg1);
}

VERIFY(0x02267B94, func_02267B94);
