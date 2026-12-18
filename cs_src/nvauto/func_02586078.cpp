#include "paintsplash.h"

struct Frame_02586078 {
    u8 sp8[0x20];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x14];
};

static void func_02586078(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02586078, void, arg0, arg1, arg2);
    gabi::Local<Frame_02586078> frame;
    s32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x0211E278, (s32)gabi::ea(frame.get()->sp8), 0x1008162C);
    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, arg1);
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(arg1 + 8)) {
            callRet0 = gabi::call<s32>(0x0226DBCC, arg1);
            callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x974) + 0xCC), callRet0);
            gabi::call<void>(0x0211E4A0, (s32)gabi::ea(frame.get()->sp8), callRet1);
        }
    }
    temp_r3_2 = (u32)gabi::call<s32>(0x0226DB20, (s32)gabi::ea(frame.get()->sp38), arg1);
    gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(temp_r3_2)); gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(temp_r3_2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp30), gabi::load<s32>(temp_r3_2 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp34), gabi::load<s32>(temp_r3_2 + 0xC));
    gabi::call<void>(0x02585E14, arg0, (s32)gabi::ea(frame.get()->sp28), arg2, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0);
}

VERIFY(0x02586078, func_02586078);
