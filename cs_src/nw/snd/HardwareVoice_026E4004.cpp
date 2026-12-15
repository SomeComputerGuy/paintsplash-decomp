#include "paintsplash.h"

struct HardwareVoice026E4004 {
    u8 _pad0x2D4[0x2D4];
    be<u32> mPriority;
    u8 _pad0x2D8[0xF];
    be<u8> mLinked;
};

PAINTSPLASH_OFFSET(HardwareVoice026E4004, mPriority, 0x2D4);
PAINTSPLASH_OFFSET(HardwareVoice026E4004, mLinked, 0x2E7);

static void setPriority_026E4004(HardwareVoice026E4004* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E4004, void, self, value);
    u8 wasLinked;
    wasLinked = self->mLinked, self->mPriority = value;
    if (wasLinked != 0) {
        gabi::call<void>(0x026DC0A8, self);
        gabi::call<void>(0x026E3E08, self);
    }
}

VERIFY(0x026E4004, setPriority_026E4004);
