#include "paintsplash.h"

struct Flags0245B4F4 {
    u8 _pad0x18[0x18];
    be<u32> field0x18;
};

struct Global0245B4F4 {
    u8 _pad0x14[0x14];
    be<u32> field0x14;
};

struct Slot0245B4F4 {
    be<u32> value;
};

struct Frame0245B4F4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Flags0245B4F4, field0x18, 0x18);
PAINTSPLASH_OFFSET(Global0245B4F4, field0x14, 0x14);

static void func_0245B4F4(void* arg3, Flags0245B4F4* arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0245B4F4, void, arg3, arg4, arg5, arg6);
    void* t = gabi::call<void*>(0x0211E564, arg3);
    s32 res = gabi::call<s32>(0x0245B1F4, t, arg5, arg6);
    if (res < 0) {
        Global0245B4F4* p = gabi::call<Global0245B4F4*>(0x0211CF98, gabi::at<Global0245B4F4>(gabi::load<u32>(0x100B5F3Cu)));
        p->field0x14 = 1u;
        return;
    }
    gabi::FrameLocal<Slot0245B4F4> slot8(offsetof(Frame0245B4F4, mField0x8));
    gabi::FrameLocal<Slot0245B4F4> slotC(offsetof(Frame0245B4F4, mField0xC));
    u32 flags = (slot8->value = 0u, gabi::call<u32>(0x02006A48, arg4));
    if ((flags & 0x40000000u) == 0u) {
        u32 flags2 = gabi::call<u32>(0x02006A48, arg4);
        if ((flags2 & 0x1C000000u) == 0u) {
            u32 flags3 = (slot8->value = gabi::ea(slotC.get()), gabi::call<u32>(0x02006A48, arg4));
            gabi::call<void>(0x02006870, arg4, slotC.get(), flags3);
            gabi::call<void>(0x022232F4, gabi::load<u32>(0x100B5F58u), res, (u32)slot8->value, arg5);
            Global0245B4F4* p2 = gabi::call<Global0245B4F4*>(0x0211CF98, gabi::at<Global0245B4F4>(gabi::load<u32>(0x100B5F3Cu)));
            p2->field0x14 = 1u;
            return;
        }
    }
    u32 flags4 = gabi::call<u32>(0x02006A48, arg4);
    gabi::call<void>(0x02006870, arg4, slot8.get(), flags4);
    gabi::call<void>(0x022232F4, gabi::load<u32>(0x100B5F58u), res, (slot8->value = (u32)slot8->value + 0x14u, (u32)slot8->value), arg5);
    Global0245B4F4* p3 = gabi::call<Global0245B4F4*>(0x0211CF98, gabi::at<Global0245B4F4>(gabi::load<u32>(0x100B5F3Cu)));
    p3->field0x14 = 1u;
}

VERIFY(0x0245B4F4, func_0245B4F4);
