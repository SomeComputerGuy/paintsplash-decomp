#include "paintsplash.h"
#include "Class_023AE8A4.h"

struct Stack8_023AE8A4 {
    u8 mBytes[0x8];
};

static void func_023AE8A4(Class_023AE8A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023AE8A4, void, arg0, arg1);
    gabi::Local<Stack8_023AE8A4> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), (s32)arg0->field_0x1C4.get());
    gabi::call<s32>(0x0226A5EC, arg1, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(gabi::ea(sp8.get()), (s32)arg0->field_0x1C8.get());
    gabi::call<s32>(0x0226A5EC, arg1, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(gabi::ea(sp8.get()), (s32)arg0->field_0x1CC.get());
    gabi::call<s32>(0x0226A5EC, arg1, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x023AE8A4, func_023AE8A4);
