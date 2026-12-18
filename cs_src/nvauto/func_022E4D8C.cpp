#include "paintsplash.h"

static s32 func_022E4D8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E4D8C, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x460)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x022E1EAC, var_r31 + 0x5C);
        gabi::call<void>(0x022E1FAC, var_r31 + 0x88);
        gabi::call<void>(0x022E2084, var_r31 + 0xB4);
        gabi::call<void>(0x022E242C, var_r31 + 0xE0);
        gabi::call<void>(0x022E25E4, var_r31 + 0x10C);
        gabi::call<void>(0x022E3930, var_r31 + 0x138);
        gabi::call<void>(0x022E3628, var_r31 + 0x164);
        gabi::call<void>(0x022E2C2C, var_r31 + 0x190);
        gabi::call<void>(0x022E310C, var_r31 + 0x1BC);
        gabi::call<void>(0x022E3320, var_r31 + 0x1E8);
        gabi::call<void>(0x022E420C, var_r31 + 0x214);
        gabi::call<void>(0x022E441C, var_r31 + 0x240);
        gabi::call<void>(0x022E44C0, var_r31 + 0x26C);
        gabi::call<void>(0x022E4724, var_r31 + 0x29C);
        gabi::call<void>(0x022E4884, var_r31 + 0x2CC);
        gabi::call<void>(0x022E48E8, var_r31 + 0x2FC);
        gabi::call<void>(0x022E494C, var_r31 + 0x32C);
        gabi::call<void>(0x022E3B10, var_r31 + 0x358);
        gabi::call<void>(0x022E4050, var_r31 + 0x384);
        gabi::call<void>(0x022E4A80, var_r31 + 0x3B0);
        gabi::call<void>(0x022E4B64, var_r31 + 0x3DC);
        gabi::call<void>(0x022E4C48, var_r31 + 0x408);
        gabi::call<void>(0x022E4CA8, var_r31 + 0x434);
        gabi::store<s32>(var_r31 + 4, var_r31 + 0x88); gabi::store<s32>(var_r31 + 8, var_r31 + 0xB4); gabi::store<s32>(var_r31 + 0x10, var_r31 + 0x10C); gabi::store<s32>(var_r31, var_r31 + 0x5C); gabi::store<s32>(var_r31 + 0x1C, var_r31 + 0x190); gabi::store<s32>(var_r31 + 0xC, var_r31 + 0xE0); gabi::store<s32>(var_r31 + 0x28, var_r31 + 0x214); gabi::store<s32>(var_r31 + 0x18, var_r31 + 0x164); gabi::store<s32>(var_r31 + 0x14, var_r31 + 0x138); gabi::store<s32>(var_r31 + 0x24, var_r31 + 0x1E8); gabi::store<s32>(var_r31 + 0x20, var_r31 + 0x1BC); gabi::store<s32>(var_r31 + 0x30, var_r31 + 0x26C); gabi::store<s32>(var_r31 + 0x2C, var_r31 + 0x240); gabi::store<s32>(var_r31 + 0x3C, var_r31 + 0x2FC); gabi::store<s32>(var_r31 + 0x38, var_r31 + 0x2CC); gabi::store<s32>(var_r31 + 0x34, var_r31 + 0x29C); gabi::store<s32>(var_r31 + 0x48, var_r31 + 0x384); gabi::store<s32>(var_r31 + 0x44, var_r31 + 0x358); gabi::store<s32>(var_r31 + 0x40, var_r31 + 0x32C); gabi::store<s32>(var_r31 + 0x50, var_r31 + 0x3DC); gabi::store<s32>(var_r31 + 0x4C, var_r31 + 0x3B0); gabi::store<s32>(var_r31 + 0x54, var_r31 + 0x408); gabi::store<s32>(var_r31 + 0x58, var_r31 + 0x434);
    }
    return var_r31;
}

VERIFY(0x022E4D8C, func_022E4D8C);
