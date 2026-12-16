#include "paintsplash.h"

struct PlatformMessage02437C00 {
    be<u32> mValue;
    u8 _pad0x4[4];
};

struct PushFrontFrame02437C00 {
    u8 _pad0x8[8];
    PlatformMessage02437C00 mPayload;
};

struct MessageQueue02437C00 {
    u8 _pad0x4[4];
    u8 mPlatformQueue[8];
};

PAINTSPLASH_OFFSET(PushFrontFrame02437C00, mPayload, 0x8);
PAINTSPLASH_OFFSET(MessageQueue02437C00, mPlatformQueue, 0x4);

static u32 pushFront02437C00(MessageQueue02437C00* self, u32 message, u32 nonBlocking)
{
    PAINTSPLASH_FUNC(0x02437C00, u32, self, message, nonBlocking);
    gabi::FrameLocal<PushFrontFrame02437C00> frame(offsetof(PushFrontFrame02437C00, mPayload));
    frame->mPayload.mValue = message;
    u32 leadingZeros = nonBlocking != 0 ? (u32)__builtin_clz(nonBlocking) : 32u;
    u32 rotated = (leadingZeros << 27) | (leadingZeros >> 5);
    u32 result = gabi::call<u32>(0xC0004768, gabi::ea(self) + 4u, &frame->mPayload, (rotated & 0x07FFFFFFu) | 2u);
    return result != 0;
}

VERIFY(0x02437C00, pushFront02437C00);
