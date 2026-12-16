#include "paintsplash.h"

struct Frame023F5138 {
    u8 mHead[8];
    be<u8> mValue;
    u8 mPad[7];
};

PAINTSPLASH_OFFSET(Frame023F5138, mValue, 0x8);
PAINTSPLASH_SIZE(Frame023F5138, 0x10);

static u32 callThriceWithStride_023F5138(u32 baseAddr, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x023F5138, u32, baseAddr, arg2, arg3);
    gabi::FrameLocal<Frame023F5138> frame(offsetof(Frame023F5138, mValue)); frame->mValue = 0u; u32 current = baseAddr, count = 3u;
    do {
        gabi::call<void>(0x023F26B8, current, arg2, arg3, frame.a + offsetof(Frame023F5138, mValue));
        count -= 1u; current += 0x6144Cu;
    } while (count != 0);
    return frame->mValue;
}

VERIFY(0x023F5138, callThriceWithStride_023F5138);
