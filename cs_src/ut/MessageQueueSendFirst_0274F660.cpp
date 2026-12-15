#include "paintsplash.h"

struct MessageQueue0274F660 {
    u8 _pad0x3C[0x3C];
};

static u32 sendFirst0274F660(MessageQueue0274F660* self, u32 message, u32 flags)
{
    PAINTSPLASH_FUNC(0x0274F660, u32, self, message, flags);
    gabi::Local<be<u32>> payload;
    *payload = message;
    return (u32)(gabi::call<u32>(0xC0004768, self, payload.get(), flags | 2u) != 0);
}

VERIFY(0x0274F660, sendFirst0274F660);
