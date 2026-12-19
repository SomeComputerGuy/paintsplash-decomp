#include "paintsplash.h"
#include "Class_021C74B4.h"
#include "g_globals.h"

struct Frame_021C790C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_021C790C(Class_021C74B4* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C790C, void, arg0, arg1, farg0);
    gabi::Local<Frame_021C790C> frame;
    s32 temp_r3;
    s32 temp_ret_2;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_ret;
    s32 callRet0;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    temp_r3 = (s32)arg0->mState0x9C.get();
    if (temp_r3 != 0) {
        gabi::call<void>(0x023584D0, temp_r3, arg1, farg0);
        temp_ret = gabi::call_ptr<u32>(gabi::load<u32>(arg0->mTable.get() + 0xB4), gabi::ea(arg0), arg1, farg0); temp_retR4 = gabi::cpu->r[4];
        if ((u8)(gabi::load<u32>(temp_ret + 0x88) >> 0x1B & 1 ^ 1) != 0) {
            temp_r3_2 = gabi::call_ptr<u32>(gabi::load<u32>(arg0->mTable.get() + 0xB4), gabi::ea(arg0), (s32)temp_retR4);
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_2 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_2 + 0x9C));
            temp_ret_2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)); temp_ret_2R4 = gabi::cpu->r[4];
            if (temp_ret_2 != 0) {
                temp_r3_3 = gabi::call_ptr<u32>(gabi::load<u32>(arg0->mTable.get() + 0xB4), gabi::ea(arg0), (s32)temp_ret_2R4);
                gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_3 + 0x9C));
                callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
                gabi::call<void>(0x025A89C0, callRet0, arg1, gabi::fsubs_ppc(farg0, g_100217F0.get()));
            }
        }
    }
}

VERIFY(0x021C790C, func_021C790C);
