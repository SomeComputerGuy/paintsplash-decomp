#include "paintsplash.h"

struct Frame_0217FF00 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_0217FF00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217FF00, void, arg0);
    gabi::Local<Frame_0217FF00> frame;
    f32 temp_f30;
    f32 temp_f31;
    s32 var_ctr;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 var_r11;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::call<void>(0x0217B6B4, arg0);
    temp_r9 = gabi::load<u32>(arg0 + 0x37C); temp_f30 = gabi::load<f32>(0x1001D8B0u); temp_f31 = gabi::load<f32>(0x1001DAC0u);
    if (temp_r9 <= 6) {
        temp_r9_2 = temp_r9 * 4;
        if (temp_r9_2 != 0) {
            if (temp_r9_2 != 4) {
                if (temp_r9_2 != 8) {
                    if (temp_r9_2 != 0xC) {
                        if (temp_r9_2 != 0x10) {
                            if (temp_r9_2 != 0x14) {
                                callRet0 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001DB08);
                                gabi::call<void>(0x0262FC28, arg0 + 0x388, 0, callRet0, 0x1001DB20);
                                gabi::call<void>(0x026300E0, arg0 + 0x388);
                                gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f31); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f30); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x1001DADCu));
                                gabi::call<void>(0x0217FE2C, arg0, (s32)gabi::ea(frame.get()->sp8));
                            } else {
                                gabi::call<void>(0x0265E8E0);
                                callRet1 = gabi::call<s32>(0x026567A4, (s32)gabi::cpu->r[3]);
                                gabi::call<void>(0x0262FC28, arg0 + 0x388, 0, callRet1, 0x1001DB20);
                                gabi::call<void>(0x026300E0, arg0 + 0x388);
                                gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f31); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f30); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x1001DAD8u));
                                gabi::call<void>(0x0217FE2C, arg0, (s32)gabi::ea(frame.get()->sp8));
                            }
                        } else {
                            callRet2 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001DAF4);
                            gabi::call<void>(0x0262FC28, arg0 + 0x388, 0, callRet2, 0x1001DB20);
                            gabi::call<void>(0x026300E0, arg0 + 0x388);
                            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x1001DAD0u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f30); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x1001DAD4u));
                            gabi::call<void>(0x0217FE2C, arg0, (s32)gabi::ea(frame.get()->sp8));
                        }
                    } else {
                        callRet3 = gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1001DAE0);
                        gabi::call<void>(0x0262FC28, arg0 + 0x388, 0, callRet3, 0x1001DB20);
                        gabi::call<void>(0x026300E0, arg0 + 0x388);
                        gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x1001DAC4u)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x1001DAC8u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(0x1001DACCu));
                        gabi::call<void>(0x0217FE2C, arg0, (s32)gabi::ea(frame.get()->sp8));
                    }
                } else {
                    gabi::call<void>(0x0262FC28, arg0 + 0x388, 0, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 0x18), 0x1001DB20);
                    gabi::call<void>(0x026300E0, arg0 + 0x388);
                    gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f31); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f30); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x1001DAD8u));
                    gabi::call<void>(0x0217FE2C, arg0, (s32)gabi::ea(frame.get()->sp8));
                }
            } else {
                gabi::call<void>(0x0262FC28, arg0 + 0x388, 0, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x14) + 0x7C) + 0x67C), 0x1001DB20);
                gabi::call<void>(0x026300E0, arg0 + 0x388);
                gabi::store<f32>(gabi::ea(frame.get()->sp8), temp_f31); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f30); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x1001DAD8u));
                gabi::call<void>(0x0217FE2C, arg0, (s32)gabi::ea(frame.get()->sp8));
            }
        } else {
            gabi::call<void>(0x0262FC28, arg0 + 0x388, 0, gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x14) + 0x7C) + 0x9AC), 0x1001DB20);
            gabi::call<void>(0x026300E0, arg0 + 0x388);
            gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x1001DAD0u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), temp_f30); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(0x1001DAD4u));
            gabi::call<void>(0x0217FE2C, arg0, (s32)gabi::ea(frame.get()->sp8));
        }
    }
    var_r11 = (u32)(arg0 + 0x24C); var_ctr = 3;
    do {
        gabi::store<s32>(var_r11 + 0x60, 0);
        var_r11 += 0x60;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::call<void>(0x0217B998, arg0, 1);
}

VERIFY(0x0217FF00, func_0217FF00);
