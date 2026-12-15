#include "paintsplash.h"

struct Message026E3654 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    u8 _pad0x8[8];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Message026E3654, mField0x4, 4);
PAINTSPLASH_OFFSET(Message026E3654, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Message026E3654, mField0x14, 0x14);

static void postMessage_026E3654(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026E3654, void, self, argument);
    u32 queue = gabi::call<u32>(0x026D2DC4, self);
    if (gabi::load<u8>(queue) == 0) return;
    u32 message = gabi::call<u32>(0x026D3178, queue, 0x18u);
    Message026E3654* target = gabi::at<Message026E3654>(message);
    target->mField0x14 = argument, target->mField0x10 = self, target->mField0x4 = 0x49u;
    gabi::call<void>(0x026D2EC4, queue, message);
}

VERIFY(0x026E3654, postMessage_026E3654);
