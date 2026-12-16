#include "paintsplash.h"

struct Buffer02246948 {
    u8 mBytes[0x100];
};

struct Frame02246948 {
    u8 _pad0x0[8];
    Buffer02246948 mBuffer0x8;
};

PAINTSPLASH_OFFSET(Frame02246948, mBuffer0x8, 0x8);

static void formatAndRegisterWide_02246948(u32 self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02246948, void, self, first, second);
    gabi::FrameLocal<Buffer02246948> buffer(offsetof(Frame02246948, mBuffer0x8));
    gabi::call<void>(0x02747AE0, buffer.get(), 0x10028D94u, first, second);
    gabi::call<void>(0x0211E278, self, buffer.get());
}

VERIFY(0x02246948, formatAndRegisterWide_02246948);
