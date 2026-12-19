#include "paintsplash.h"
#include "Class_022EB514.h"
#include "g_globals.h"

static void func_022EB0E4(Class_022EB514* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EB0E4, void, arg0, arg1);
    u32 temp_r10;

    arg0->field_0xB2C = (s32)(arg1);
    if ((u32)arg1 >= 3) {
        if ((u32)arg1 > 5) {
            if ((u32)arg1 != 7) {
                goto block_9;
            }
            arg0->field_0xC14 = 0u;
            gabi::call<s32>(0x022EB01C, gabi::ea(arg0), 0xC, 0);
            if ((s32)arg0->field_0xC14.get() != 0) {
                return;
            }
            goto block_10;
        }
        gabi::call<s32>(0x022EB01C, gabi::ea(arg0), (s32)gabi::load<u8>(arg1 + 0x10030000 + 0x428F), 0);
        if ((s32)arg0->field_0xC14.get() != 0) {
            return;
        }
        goto block_10;
    }
block_9:
    gabi::call<s32>(0x022EB01C, gabi::ea(arg0), 0xC, 0);
    if ((s32)arg0->field_0xC14.get() == 0) {
block_10:
        temp_r10 = arg0->field_0x980.get();
        if (temp_r10 != 0u) {
            gabi::call<s32>(0x022EB088, (s32)g_100B5F00.get(), gabi::load<s32>(temp_r10 + 0x134));
        }
    }
}

VERIFY(0x022EB0E4, func_022EB0E4);
