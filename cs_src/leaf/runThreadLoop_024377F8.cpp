#include "paintsplash.h"

struct ThreadMethods024377F8 {
    u8 _pad0x6C[0x6C];
    be<u32> mProcessMessage0x6C;
};

struct Thread024377F8 {
    u8 _pad0x20[0x20];
    u8 _queue0x20[0x44];
    be<u32> mMessageMode0x64;
    be<u32> mQuitMessage0x68;
    u8 _pad0xA8[0xA8 - 0x6C];
    gptr<ThreadMethods024377F8> mMethods0xA8;
};

PAINTSPLASH_OFFSET(ThreadMethods024377F8, mProcessMessage0x6C, 0x6C);
PAINTSPLASH_OFFSET(Thread024377F8, mMessageMode0x64, 0x64);
PAINTSPLASH_OFFSET(Thread024377F8, mQuitMessage0x68, 0x68);
PAINTSPLASH_OFFSET(Thread024377F8, mMethods0xA8, 0xA8);

static void runThreadLoop_024377F8(Thread024377F8* self)
{
    PAINTSPLASH_FUNC(0x024377F8, void, self);
    u32 message = gabi::call<u32>(0x02437BC4, gabi::ea(self) + 0x20u, self->mMessageMode0x64.get());
    while (message != self->mQuitMessage0x68.get()) {
        gabi::call_ptr<void>(self->mMethods0xA8->mProcessMessage0x6C, self, message);
        message = gabi::call<u32>(0x02437BC4, gabi::ea(self) + 0x20u, self->mMessageMode0x64.get());
    }
}

VERIFY(0x024377F8, runThreadLoop_024377F8);
