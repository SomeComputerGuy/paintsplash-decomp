#include "paintsplash.h"
struct Speaker026DA85C {
    u8 _pad0x5[0x5];
    be<u8> mBusy0x5;
    u8 _pad0x6[6];
    be<u32> mCommand0xC;
    be<u32> mDeferred0x10;
};
PAINTSPLASH_OFFSET(Speaker026DA85C, mBusy0x5, 0x5);
PAINTSPLASH_OFFSET(Speaker026DA85C, mCommand0xC, 0xC);
PAINTSPLASH_OFFSET(Speaker026DA85C, mDeferred0x10, 0x10);
static void flushSpeaker026DA85C(Speaker026DA85C* self)
{
    PAINTSPLASH_FUNC(0x026DA85C, void, self);
    if ((u32)self->mBusy0x5 == 0) {
        u32 command = self->mCommand0xC;
        if (command == 0) command = self->mDeferred0x10;
        self->mDeferred0x10 = 0;
        self->mCommand0xC = self->mDeferred0x10;
        gabi::call<void>(0x026DA7D0u, self, command - (0u - self->mCommand0xC));
    }
}
VERIFY(0x026DA85C, flushSpeaker026DA85C);
