#include "paintsplash.h"

static void updateFlagFromField_0256863C(u32 arg)
{
    PAINTSPLASH_FUNC(0x0256863C, void, arg);
    u32 obj = gabi::call<u32>(0x0226DBCC, arg);
    if ((s32)gabi::load<u16>(gabi::load<u32>(obj + 0x97Cu) + 0x70u) == 0) {
        u32 mgr = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        if ((gabi::load<u32>(mgr + 0x68u) & 0x80000000u) != 0u) {
            f32 value = gabi::load<f32>(gabi::load<u32>(obj + 0x97Cu) + 0x18u);
            gabi::call<void>(0x022634A0, obj, 0u, value);
            u32 mgr2 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
            gabi::store<u32>(mgr2 + 0x14u, 0u);
            return;
        }
        if (((s32)gabi::call<u32>(0x02260ADC, obj)) == 0) {
            u32 mgr3 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
            gabi::store<u32>(mgr3 + 0x14u, 0u);
            return;
        }
        u32 mgr4 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
        gabi::store<u32>(mgr4 + 0x14u, 1u);
        return;
    }
    u32 mgr5 = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(mgr5 + 0x14u, 1u);
}

VERIFY(0x0256863C, updateFlagFromField_0256863C);
