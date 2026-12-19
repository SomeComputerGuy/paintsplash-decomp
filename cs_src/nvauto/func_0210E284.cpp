#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void func_0210E284()
{
    PAINTSPLASH_FUNC(0x0210E284, void);
    f32 temp_f0;
    f32 temp_f13;

    if ((s32)g_100D22A8.get() == 0) {
        gabi::store<s32>(0x100D22A8u, 1);
        temp_f13 = g_100154C4.get(); temp_f0 = g_1001395C.get();
        gabi::store<f32>(0x100D26FCu, temp_f13); gabi::store<f32>(0x100D26F0u, temp_f0); gabi::store<f32>(0x100D2708u, temp_f13); gabi::store<f32>(0x100D2704u, temp_f0); gabi::store<f32>(0x100D2700u, temp_f13); gabi::store<f32>(0x100D2718u, temp_f0); gabi::store<f32>(0x100D2720u, temp_f13); gabi::store<f32>(0x100D272Cu, temp_f0); gabi::store<f32>(0x100D26F4u, temp_f13); gabi::store<f32>(0x100D2724u, temp_f13); gabi::store<f32>(0x100D26F8u, temp_f13); gabi::store<f32>(0x100D2728u, temp_f13); gabi::store<f32>(0x100D2714u, temp_f13); gabi::store<f32>(0x100D270Cu, temp_f13); gabi::store<f32>(0x100D2710u, temp_f13); gabi::store<f32>(0x100D271Cu, temp_f13);
    }
}

VERIFY(0x0210E284, func_0210E284);
