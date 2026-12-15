#include "paintsplash.h"

struct MessageQueue02437B88 {
    u8 _pad0x4[4];
};

struct MessagePayload02437B88 {
    be<u32> mValue;
    u8 _pad0x4[12];
};

static u32 transformedClzCount_02437B88(u32 value)
{
    u32 count = value != 0 ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

static u32 pushMessage_02437B88(MessageQueue02437B88* self, u32 message, u32 flagsValue)
{
    PAINTSPLASH_FUNC(0x02437B88, u32, self, message, flagsValue);
    gabi::Local<MessagePayload02437B88> payload;
    payload->mValue = message; u32 flags = transformedClzCount_02437B88(flagsValue);
    u32 result = gabi::call<u32>(0xC0004768u, gabi::ea(self) + 4u, payload.get(), flags);
    return result != 0 ? 1u : 0u;
}

VERIFY(0x02437B88, pushMessage_02437B88);
