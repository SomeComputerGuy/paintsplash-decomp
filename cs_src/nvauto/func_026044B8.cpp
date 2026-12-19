#include "paintsplash.h"
#include "g_globals.h"

static void func_026044B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026044B8, void, arg0);
    u32 uVar1;
    s32 iVar2;
    f64 dVar3;

    iVar2 = gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008d39c);
    gabi::call<void>(0x0262FC28, arg0 + 0x10, gabi::load<s32>(g_100B5F78.get()), iVar2, 0x1008d3d4);
    gabi::call<void>(0x0262FE84, arg0 + 0x10);
    gabi::call<void>(0x02631A74, arg0 + 0x10);
    uVar1 = gabi::load<u32>((u32)(arg0 + 0xc)); dVar3 = (f64)g_1008D0F8.get();
    if (uVar1 < 3) {
        if (uVar1 == 0) {
            gabi::call<void>(0x02631F64, arg0 + 0x10, 0x1008d390, 2, 0, 0);
            iVar2 = (s32)g_10092A74.get();
            gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d394, 0x1008d3a8, (s32)g_10092A74.get(), 2, 0, -1, (f32)dVar3);
            gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d388, 0x1008d3a8, iVar2, 2, 0, -1, (f32)dVar3);
        } else if (uVar1 == 1) {
            gabi::call<void>(0x02631F64, arg0 + 0x10, 0x1008d390, 2, 0, 0);
            iVar2 = (s32)g_10092A74.get();
            gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d394, 0x1008d3bc, (s32)g_10092A74.get(), 2, 0, -1, (f32)dVar3);
            gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d388, 0x1008d3bc, iVar2, 2, 0, -1, (f32)dVar3);
        } else {
            gabi::call<void>(0x02631F64, arg0 + 0x10, 0x1008d390, 2, 0, 0);
            iVar2 = (s32)g_10092A74.get();
            gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d394, 0x1008d3f8, (s32)g_10092A74.get(), 2, 0, -1, (f32)dVar3);
            gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d388, 0x1008d3f8, iVar2, 2, 0, -1, (f32)dVar3);
        }
    } else if (uVar1 < 4) {
        gabi::call<void>(0x02631F64, arg0 + 0x10, 0x1008d390, 2, 0, 0);
        iVar2 = (s32)g_10092A74.get();
        gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d394, 0x1008d410, (s32)g_10092A74.get(), 2, 0, -1, (f32)dVar3);
        gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d388, 0x1008d410, iVar2, 2, 0, -1, (f32)dVar3);
    } else if (uVar1 == 4) {
        gabi::call<void>(0x02631F64, arg0 + 0x10, 0x1008d390, 2, 0, 0);
        iVar2 = (s32)g_10092A74.get();
        gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d394, 0x1008d428, (s32)g_10092A74.get(), 2, 0, -1, (f32)dVar3);
        gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d388, 0x1008d428, iVar2, 2, 0, -1, (f32)dVar3);
    } else {
        if (uVar1 != 5) {
            return;
        }
        gabi::call<void>(0x02631F64, arg0 + 0x10, 0x1008d390, 2, 0, 0);
        iVar2 = (s32)g_10092A74.get();
        gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d394, 0x1008d43c, (s32)g_10092A74.get(), 2, 0, -1, (f32)dVar3);
        gabi::call<void>(0x02633A30, arg0 + 0x10, 0, 0x1008d388, 0x1008d43c, iVar2, 2, 0, -1, (f32)dVar3);
    }
    return;
}

VERIFY(0x026044B8, func_026044B8);
