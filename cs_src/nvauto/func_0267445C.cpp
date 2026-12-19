#include "paintsplash.h"
#include "Class_0267445C.h"
#include "g_globals.h"

struct Frame_0267445C {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_0267445C(Class_0267445C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267445C, void, arg0, arg1);
    gabi::Local<Frame_0267445C> frame;
    s32 temp_r8;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    s32 callRet0;

    temp_r0 = arg0->field_0x1E0.get();
    if (temp_r0 != (u32)arg1) {
        if ((s32)temp_r0 == 1) {
            arg0->field_0x1C8 = -1;
            gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x1D8.get());
            arg0->field_0x1B8 = -1;
            gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x1DC.get());
            gabi::store<u8>(gabi::ea(arg0) + 0x1C0, 0u); gabi::store<s8>(gabi::ea(arg0) + 0x1D0, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x1BC, -1); gabi::store<s32>(gabi::ea(arg0) + 0x1CC, -1);
            gabi::call<void>(0x025A1C70, (s32)gabi::ea(frame.get()->sp8), g_100958C0.get());
            gabi::call<void>(0x02673EAC, gabi::ea(arg0));
            temp_r3 = (u32)gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get());
            gabi::store<s32>(temp_r3 + 0x88, (s32)(gabi::load<s32>(temp_r3 + 0x88) & 0xBFFFFFFFu));
            temp_r3_2 = (u32)gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get());
            gabi::store<s32>(temp_r3_2 + 0x88, gabi::load<s32>(temp_r3_2 + 0x88) & 0x7FFFFFFF);
        }
        if (arg1 == 1) {
            temp_r8 = (s32)arg0->field_0x0.get();
            gabi::store<s8>(gabi::ea(arg0) + 0x1D0, (s8)0);
            gabi::store<s8>(temp_r8 + 0x288, (s8)1); gabi::store<s8>(temp_r8 + 0x289, (s8)1);
            gabi::call<void>(0x02660FEC, (s32)arg0->field_0x0.get());
            gabi::call<void>(0x021C75F8, (s32)gabi::cpu->r[3], 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x1C4, (s32)arg0->field_0x1BC.get());
            temp_r3_3 = (u32)gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get());
            gabi::store<s32>(temp_r3_3 + 0x88, (s32)(gabi::load<s32>(temp_r3_3 + 0x88) | 0x80000000u));
            temp_r3_4 = (u32)gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get());
            gabi::store<s32>(temp_r3_4 + 0x88, gabi::load<s32>(temp_r3_4 + 0x88) | 0x40000000);
            gabi::call<void>(0x02673F28, gabi::ea(arg0));
            if ((s32)arg0->field_0x1C0.get() != 0) {
                callRet0 = gabi::call<s32>(0x02660E04, (s32)arg0->field_0x0.get());
                gabi::call<void>(0x0238DC20, callRet0, 0x10095930, 0, 0);
                arg0->field_0x1E0 = (u32)arg1;
                return;
            }
            gabi::store<s32>(gabi::ea(arg0) + 0x1C8, -1); gabi::store<s32>(gabi::ea(arg0) + 0x1CC, 2);
            gabi::call<void>(0x02674070, gabi::ea(arg0));
            goto block_7;
        }
block_7:
        arg0->field_0x1E0 = (u32)arg1;
    }
}

VERIFY(0x0267445C, func_0267445C);
