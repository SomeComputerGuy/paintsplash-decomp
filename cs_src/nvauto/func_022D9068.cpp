#include "paintsplash.h"
#include "Class_022D9068.h"
#include "g_globals.h"

struct Stack8_022D9068 {
    u8 mBytes[0x14];
};

static void func_022D9068(Class_022D9068* arg0)
{
    PAINTSPLASH_FUNC(0x022D9068, void, arg0);
    gabi::Local<Stack8_022D9068> sp8;
    u32 temp_r5;

    temp_r5 = gabi::load<u32>(arg0->field_0x99C.get() + 0x78);
    if (temp_r5 != 0u && (s32)gabi::load<u8>(temp_r5) != 0) {
        gabi::call<s32>(0x022C8EB0, (s32)gabi::ea(sp8.get()), (s32)g_100B5F14.get(), (s32)temp_r5);
        arg0->field_0xA28 = (s32)(gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get())));
    }
}

VERIFY(0x022D9068, func_022D9068);
