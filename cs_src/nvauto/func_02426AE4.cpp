#include "paintsplash.h"
#include "Class_02426760.h"

struct Stack8_02426AE4 {
    u8 mBytes[0x4];
};

static void func_02426AE4(Class_02426760* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02426AE4, void, arg0, arg1, arg2);
    gabi::Local<Stack8_02426AE4> sp8;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02423F68, 0, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(sp8.get()), temp_r3);
    gabi::call<s32>(0x02424E48, temp_r3, (s32)arg0->field_0x26C.get(), arg1, arg2);
    gabi::call<s32>(0x0242F560, gabi::ea(arg0), (s32)gabi::ea(sp8.get()));
}

VERIFY(0x02426AE4, func_02426AE4);
