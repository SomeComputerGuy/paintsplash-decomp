#include "paintsplash.h"

struct Buffer021ADA50 {
    u8 mBytes[0x80];
};

struct Frame021ADA50 {
    u8 _pad0x0[8];
    Buffer021ADA50 mBuffer0x8;
};

PAINTSPLASH_OFFSET(Frame021ADA50, mBuffer0x8, 0x8);

static void formatAndRegister_021ADA50(u32 self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x021ADA50, void, self, first, second);
    gabi::FrameLocal<Buffer021ADA50> buffer(offsetof(Frame021ADA50, mBuffer0x8));
    gabi::call<void>(0x02747AE0, buffer.get(), 0x10020C28u, first, second);
    gabi::call<void>(0x0211E278, self, buffer.get());
}

VERIFY(0x021ADA50, formatAndRegister_021ADA50);
