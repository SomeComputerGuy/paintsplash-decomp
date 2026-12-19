#include "paintsplash.h"
#include "Class_02673418.h"
#include "g_globals.h"

struct Stack8_02673418 {
    u8 mBytes[0x4];
};

struct StackC_02673418 {
    u8 mBytes[0x4];
};

static void func_02673418(Class_02673418* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02673418, void, arg0, arg1);
    gabi::Local<Stack8_02673418> sp8;
    gabi::Local<StackC_02673418> spC;
    u32 temp_r10;
    u32 temp_r3;

    gabi::store<s32>(gabi::ea(sp8.get()), 0x40);
    gabi::store<s32>(gabi::ea(spC.get()), gabi::call<s32>(0x024140E0));
    temp_r3 = (u32)gabi::call<s32>(0x0233D358, (s32)g_100B5EE4.get(), arg1, 0x185, (s32)gabi::ea(sp8.get()));
    temp_r10 = arg0->field_0x4.get();
    if (temp_r10 != temp_r3) {
        if ((s32)temp_r10 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r10 + 0x2B4) + 0x34), temp_r10);
        }
        arg0->field_0x4 = temp_r3;
    }
}

VERIFY(0x02673418, func_02673418);
