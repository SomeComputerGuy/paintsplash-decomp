#include "paintsplash.h"
#include "Class_02185FD4.h"

static void func_02185FD4(Class_02185FD4* arg0)
{
    PAINTSPLASH_FUNC(0x02185FD4, void, arg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, gabi::call<s32>(0x0219E85C, 0, (s32)arg0->field_0x14.get()));
    gabi::store<s32>(gabi::ea(arg0) + 0x20, gabi::call<s32>(0x021AB590, 0, (s32)arg0->field_0x14.get()));
    gabi::store<s32>(gabi::ea(arg0) + 0x24, gabi::call<s32>(0x0217FC00, 0, (s32)arg0->field_0x14.get(), 0));
    gabi::store<s32>(gabi::ea(arg0) + 0x28, gabi::call<s32>(0x0217FC00, 0, (s32)arg0->field_0x14.get(), 1));
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, gabi::call<s32>(0x0217CA9C, 0, (s32)arg0->field_0x14.get()));
    gabi::store<s32>(gabi::ea(arg0) + 0x30, gabi::call<s32>(0x021A5B58, 0, (s32)arg0->field_0x14.get()));
    gabi::store<s32>(gabi::ea(arg0) + 0x34, gabi::call<s32>(0x0217C010, 0, (s32)arg0->field_0x14.get()));
    gabi::call<s32>(0x02185DB8, gabi::ea(arg0));
}

VERIFY(0x02185FD4, func_02185FD4);
