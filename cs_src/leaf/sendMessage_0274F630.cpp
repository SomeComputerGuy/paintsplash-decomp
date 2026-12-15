#include "paintsplash.h"

struct QueueMessage0274F630 {
    be<u32> mPayload;
    be<u32> mUnused[3];
};

struct QueueSendFrame0274F630 {
    u8 mLinkage[8];
    QueueMessage0274F630 mMessage;
};

PAINTSPLASH_OFFSET(QueueSendFrame0274F630, mMessage, 8);
PAINTSPLASH_SIZE(QueueSendFrame0274F630, 0x18);

PAINTSPLASH_OPAQUE(QueueObj0274F630);

static u32 sendMessage_0274F630(QueueObj0274F630* self, u32 message, u32 flags)
{
    PAINTSPLASH_FUNC(0x0274F630, u32, self, message, flags);
    gabi::NativeFrame<sizeof(QueueSendFrame0274F630)> frame;
    QueueSendFrame0274F630* saved = gabi::at<QueueSendFrame0274F630>(frame.sp());
    saved->mMessage.mPayload = message;
    return gabi::call<u32>(0xC0004768, self, &saved->mMessage, flags) != 0;
}

VERIFY(0x0274F630, sendMessage_0274F630);
