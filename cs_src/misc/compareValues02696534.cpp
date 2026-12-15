#include "paintsplash.h"

struct Local02696534 {
    be<u32> mWords[8];
};

static const u32 bufferOffset02696534 = 8;

static u32 compareValues02696534(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02696534, u32, self, argument);
    u32 first = gabi::call<u32>(0x02696338, self, 10u);
    gabi::FrameLocal<Local02696534> buffer(bufferOffset02696534);
    gabi::call<void>(0x026963D0, self, buffer.get());
    u32 current = gabi::call<u32>(0x02696404, buffer.get());
    u32 result = 1;
    if (argument < current) {
        u32 updated = gabi::call<u32>(0x02696480, buffer.get(), argument);
        result = updated == first ? 1u : 0u;
    } else {
        u32 refreshed = gabi::call<u32>(0x02696404, buffer.get());
        u32 updated = gabi::call<u32>(0x02696480, buffer.get(), refreshed);
        result = updated == first ? 1u : 0u;
    }
    return result;
}

VERIFY(0x02696534, compareValues02696534);
