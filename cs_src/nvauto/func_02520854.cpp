#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02520854 {
    u8 mBytes[0xC];
};

static s32 func_02520854(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02520854, s32, arg0, arg1);
    gabi::Local<Stack8_02520854> sp8;
    s32 temp_r31;
    s32 temp_r31_2;

    temp_r31_2 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
    gabi::call<s32>(0x0228A6A0, (s32)gabi::ea(sp8.get()), gabi::call<s32>(0x0226DBCC, arg0));
    gabi::call<s32>(0x0228A744, (s32)gabi::ea(sp8.get()), arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r31 = gabi::call<s32>(0x0228A754, (s32)gabi::ea(sp8.get()), temp_r31_2);
    gabi::call<s32>(0x0228A730, (s32)gabi::ea(sp8.get()), 2);
    return temp_r31;
}

VERIFY(0x02520854, func_02520854);
