#include "paintsplash.h"

static void func_025C1A40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025C1A40, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 var_f9;
    s32 temp_r10;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r9;
    s32 var_r0;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r6;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;

    gabi::call<void>(0xC00046C8, 0x10165D44);
    gabi::call<void>(0xC0004678, 2);
    gabi::call<void>(0xC0004750, (s32)gabi::cpu->r[3], 0x025C1788, 1);
    gabi::call<void>(0xC00047D0, 0x10165D44, 4);
    callRet0 = gabi::call<s32>(0x02413F0C, 0x4B0);
    gabi::store<s32>(arg0 + 0x348, callRet0);
    callRet1 = gabi::call<s32>(0x02413F0C, 0x4B0);
    gabi::store<s32>(arg0 + 0x350, callRet1);
    callRet2 = gabi::call<s32>(0x025ABE8C, 0, arg0);
    gabi::store<s32>(arg0 + 0x36C, callRet2);
    callRet3 = gabi::call<s32>(0x025BAA28, 0, arg0);
    gabi::store<s32>(arg0 + 0x378, callRet3);
    callRet4 = gabi::call<s32>(0x025B997C, 0, arg0);
    gabi::store<s32>(arg0 + 0x380, callRet4);
    var_r0 = gabi::call<s32>(0x02413DAC, 0x90);
    if (var_r0 != 0) {
        var_r0 = gabi::call<s32>(0x025A4EB0, var_r0);
    }
    gabi::store<s32>(arg0 + 0x384, var_r0);
    callRet5 = gabi::call<s32>(0x025A8CD0, 0, arg0);
    gabi::store<s32>(arg0 + 0x37C, callRet5);
    callRet6 = gabi::call<s32>(0x025BD668, 0, arg0);
    gabi::store<s32>(arg0 + 0x388, callRet6);
    temp_r3 = gabi::call<s32>(0x025C8354, 0, arg0);
    gabi::store<s32>(arg0 + 0x38C, temp_r3);
    gabi::call<void>(0x025C8698, temp_r3);
    callRet7 = gabi::call<s32>(0x025DF91C, gabi::load<s32>(0x100B5F34u), 0x10087F40);
    gabi::store<s32>(arg0 + 0x15C, callRet7);
    temp_r3_2 = gabi::load<u32>(arg0 + 0x22C);
    temp_r6 = gabi::load<u32>(temp_r3_2);
    temp_r31 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r6 + 0x1C), temp_r3_2, 0xA80, 4, temp_r6);
    gabi::call<void>(0xC0004458);
    gabi::call<void>(0xC0004400, gabi::load<s32>(arg0 + 0x15C), temp_r31, 0x10087EB0, 0);
    temp_r3_3 = gabi::load<u32>(arg0 + 0x22C);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x24), temp_r3_3, temp_r31);
    if (gabi::load<s32>(0x100D2600u) == 0) {
        gabi::store<s32>(0x100D2600u, 1);
        gabi::call<void>(0x026DABF0, 0x100D1D10);
        gabi::call<void>(0x0274626C, 0x100B5BD8);
    }
    gabi::store<s8>(arg0 + 0x39C, (s8)0);
    gabi::store<s32>(arg0 + 0x390, gabi::load<s32>(0x100D1D14u));
    gabi::store<s8>(arg0 + 0x39D, (s8)0); gabi::store<s8>(arg0 + 0x39E, (s8)0);
    if (gabi::load<s32>(0x100D2600u) == 0) {
        gabi::store<s32>(0x100D2600u, 1);
        gabi::call<void>(0x026DABF0, 0x100D1D10);
        gabi::call<void>(0x0274626C, 0x100B5BD8);
    }
    gabi::store<s32>(arg0 + 0x3A0, gabi::load<s32>(0x100D1D18u));
    if (gabi::load<s32>(0x100D2600u) == 0) {
        gabi::store<s32>(0x100D2600u, 1);
        gabi::call<void>(0x026DABF0, 0x100D1D10);
        gabi::call<void>(0x0274626C, 0x100B5BD8);
    }
    temp_r10 = gabi::load<s32>(0x100D1D3Cu); temp_r9 = gabi::load<s32>(0x100D1D38u); var_f9 = gabi::load<f32>(0x100D1D34u);
    if (temp_r10 < temp_r9) {
        temp_f10 = gabi::load<f32>(0x100D1D30u);
        var_f9 = gabi::fadds_ppc(temp_f10, gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::fsubs_ppc(var_f9, temp_f10), (f32)(f64)temp_r10), (f32)(f64)temp_r9));
    }
    gabi::store<f32>(arg0 + 0x3E0, var_f9); gabi::store<s32>(arg0 + 0x3E4, 0xA);
    gabi::store<u8>(arg0 + 0x3E8, gabi::load<u8>(0x10187954u));
    gabi::store<s8>(arg0 + 0x3E9, (s8)0);
    gabi::call<void>(0xC0004B48, arg0 + 0x3A4, (s32)gabi::cpu->r[4]);
    gabi::store<s8>(arg0 + 0x3DC, (s8)0); gabi::store<s32>(arg0 + 0x3A8, 0);
    temp_f0 = gabi::load<f32>(0x10087F30u);
    gabi::store<s32>(arg0 + 0x3AC, 1); gabi::store<s32>(arg0 + 0x3B0, 1); gabi::store<s32>(arg0 + 0x3C4, 1); gabi::store<f32>(arg0 + 0x3B4, temp_f0); gabi::store<f32>(arg0 + 0x3B8, temp_f0); gabi::store<f32>(arg0 + 0x3BC, temp_f0); gabi::store<f32>(arg0 + 0x3C0, temp_f0); gabi::store<f32>(arg0 + 0x3C8, temp_f0); gabi::store<s8>(arg0 + 0x3DD, (s8)0); gabi::store<f32>(arg0 + 0x3CC, temp_f0);
    gabi::call<void>(0xC0004B60, 1, arg0 + 0x3D0);
    gabi::call<void>(0xC0004B60, 0, arg0 + 0x394);
    gabi::store<s32>(arg0 + 0x3D4, 1); gabi::store<s32>(arg0 + 0x3D8, 1); gabi::store<s32>(arg0 + 0x398, 1);
    gabi::call<void>(0x025BD9B8, gabi::load<s32>(arg0 + 0x388), gabi::load<s32>(arg0 + 0x394) != 0, gabi::load<s32>(arg0 + 0x3D0) != 0);
    gabi::store<s8>(arg0 + 0x344, (s8)1);
    callRet8 = gabi::call<s32>(0x025BDEC0, 0, arg0);
    gabi::store<s32>(arg0 + 0x358, callRet8);
    callRet9 = gabi::call<s32>(0x025C7D5C, 0, arg0);
    gabi::store<s32>(arg0 + 0x368, callRet9); gabi::store<s8>(arg0 + 0x364, (s8)0);
    callRet10 = gabi::call<s32>(0x02414110, 0x6A0, 8);
    gabi::store<s32>(arg0 + 0x35C, callRet10);
    temp_r3_4 = gabi::call<s32>(0x02414110, 0x10000, 4);
    gabi::store<s32>(arg0 + 0x360, temp_r3_4);
    gabi::call<void>(0xC00045F8, gabi::load<s32>(arg0 + 0x35C), 0x025C19C4, 1, arg0, temp_r3_4 + 0x10000, 0x10000, 0x1E, 2);
    gabi::call<void>(0xC0004788, gabi::load<s32>(arg0 + 0x35C), 0x10087F50);
    gabi::call<void>(0xC0004748, gabi::load<s32>(arg0 + 0x35C));
    gabi::store<s8>(arg0 + 0x1C4, (s8)1);
    callRet11 = gabi::call<s32>(0x02414110, 0x6A0, 8);
    gabi::store<s32>(arg0 + 0x200, callRet11);
    temp_r3_5 = gabi::call<s32>(0x02414110, 0x10000, 4);
    gabi::store<s32>(arg0 + 0x1FC, temp_r3_5);
    gabi::call<void>(0xC00045F8, gabi::load<s32>(arg0 + 0x200), 0x025C1864, 1, arg0, temp_r3_5 + 0x10000, 0x10000, 5, 4);
    gabi::call<void>(0xC0004788, gabi::load<s32>(arg0 + 0x200), 0x10087F34);
    gabi::call<void>(0xC0004748, gabi::load<s32>(arg0 + 0x200));
}

VERIFY(0x025C1A40, func_025C1A40);
