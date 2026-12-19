#include "paintsplash.h"
#include "Class_02321B4C.h"
#include "g_globals.h"

struct Frame_02321B4C {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02321B4C(Class_02321B4C* arg0)
{
    PAINTSPLASH_FUNC(0x02321B4C, void, arg0);
    gabi::Local<Frame_02321B4C> frame;
    s32 temp_cr0_eq;
    u32 temp_r0;
    u32 temp_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r29 = (u32)(gabi::ea(arg0) + 0xCF8);
    if ((s32)arg0->field_0xCF8.get() != 0) {
        gabi::store<u8>(gabi::ea(arg0) + 0xCF8, 0u);
        callRet0 = gabi::call<s32>(0x02414A40, (s32)(temp_r29 + 8));
        temp_cr0_eq = callRet0 == 0; gabi::store<s32>(temp_r29 + 4, 0);
        if (temp_cr0_eq == 0) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r29 + 8)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r29 + 0xC));
            gabi::call<void>(0x0211CB34, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
            callRet1 = gabi::call<s32>(0x0225A580, gabi::ea(arg0));
            if (callRet1 != 0) {
                goto block_5;
            }
        } else {
            callRet2 = gabi::call<s32>(0x0225A580, gabi::ea(arg0));
            if (callRet2 != 0) {
    block_5:
                gabi::call<void>(0x02267FB4, gabi::ea(arg0), 0x100378BC);
            }
        }
        temp_r0 = arg0->field_0x980.get() & 0xFFEFFFFFu;
        gabi::store<u32>(gabi::ea(arg0) + 0x980, temp_r0);
        if (temp_r0 >> 0x15 & 1) {
            arg0->field_0x980 = temp_r0 & 0xFFDFFFFFu | 0x100000;
        }
    }
}

VERIFY(0x02321B4C, func_02321B4C);
