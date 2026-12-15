#include "paintsplash.h"

struct Obj0238E60C {
    be<u32> field0x00;
};

struct Frame0238E60C {
    be<u32> field0x00;
    be<u32> field0x04;
    be<u32> field0x08;
    be<u32> field0x0C;
    be<u32> field0x10;
};

PAINTSPLASH_OFFSET(Obj0238E60C, field0x00, 0x00);
PAINTSPLASH_OFFSET(Frame0238E60C, field0x00, 0x00);
PAINTSPLASH_OFFSET(Frame0238E60C, field0x10, 0x10);

static u32 func_0238E60C(u32 arg3, u32 arg4, Obj0238E60C* arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x0238E60C, u32, arg3, arg4, arg5, arg6);
    u32 total;
    bool mainPath;
    u32 inner = (total = 0u, mainPath = false, (u32)arg5->field0x00);
    u32 cnt = gabi::load<u32>(inner + 0x24u);
    u32 endPtr = (s32)cnt != 0 ? inner + 0x24u + cnt : 0u;
    if (arg6 != 0) {
        u32 glob = gabi::load<u32>(0x100B0000u + 0x5EC8u);
        u8 gb = gabi::load<u8>(glob + 0x1C4u);
        if ((s32)gb == 0) {
            u32 cnt2 = gabi::load<u32>(inner + 0x24u);
            u32 p10 = (s32)cnt2 != 0 ? inner + 0x24u + cnt2 : 0u;
            u16 v = gabi::load<u16>(p10 + 0x0Cu);
            if ((s32)v > 1) {
                mainPath = true;
            }
        }
    }
    if (!mainPath) {
        u16 v16a = gabi::load<u16>(endPtr + 0x0Cu);
        return total = (gabi::call<void>(0x026A4AB0, endPtr, 0u, (u32)v16a, 1u), (u32)gabi::load<u16>(endPtr + 0x0Cu));
    }
    gabi::FrameLocal<Frame0238E60C> frame(offsetof(Frame0238E60C, field0x08));
    (frame->field0x00 = 0u, frame->field0x04 = 0xFFFFFFFFu, frame->field0x08 = 0u, frame->field0x0C = 0u, frame->field0x10 = 0u, 0u);
    s32 res = gabi::call<s32>(0x0269D4A4, arg5, frame.get(), arg4 + 0xE0u);
    if (res != 0) {
        for (;;) {
            s32 res2 = (gabi::call<void>(0x026A4AB0, endPtr, (u32)frame->field0x08, (u32)frame->field0x0C, 1u), total += (u32)frame->field0x0C, gabi::call<s32>(0x0269D4A4, arg5, frame.get(), arg4 + 0xE0u));
            if (res2 == 0) {
                break;
            }
        }
    }
    return total;
}

VERIFY(0x0238E60C, func_0238E60C);
