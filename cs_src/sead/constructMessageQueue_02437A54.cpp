#include "paintsplash.h"

struct PlatformMessageQueue02437A54 {
    u8 _opaque[0x3C];
};

struct MessageQueue02437A54 {
    be<u32> mMessages;
    PlatformMessageQueue02437A54 mPlatformQueue;
};

PAINTSPLASH_OFFSET(MessageQueue02437A54, mMessages, 0x0);
PAINTSPLASH_OFFSET(MessageQueue02437A54, mPlatformQueue, 0x4);
PAINTSPLASH_SIZE(MessageQueue02437A54, 0x40);
PAINTSPLASH_SIZE(PlatformMessageQueue02437A54, 0x3C);

static MessageQueue02437A54* constructMessageQueue_02437A54(MessageQueue02437A54* object)
{
    PAINTSPLASH_FUNC(0x02437A54, MessageQueue02437A54*, object);
    if (object == nullptr) object = gabi::call<MessageQueue02437A54*>(0x02413DAC, 0x40u);
    if (object != nullptr) {
        object->mMessages = 0;
        gabi::call<void>(0x0274D65C, &object->mPlatformQueue, 0x3Cu);
    }
    return object;
}

VERIFY(0x02437A54, constructMessageQueue_02437A54);
