#include "paintsplash.h"

struct Self022C4BC0 {
    u8 _pad0xA3C[0xA3C];
    be<u8> mField0xA3C;
};

PAINTSPLASH_OFFSET(Self022C4BC0, mField0xA3C, 0xA3C);

struct Local022C4BC0 {
    be<u8> mByte0;
    be<u8> mByte1;
    be<u8> mByte2;
    u8 _pad0x3;
    be<u32> mField0x4;
};

static void submitPacket_022C4BC0(Self022C4BC0* self, u32 arg4, u32 arg5, u32 arg6, s32 arg7)
{
    PAINTSPLASH_FUNC(0x022C4BC0, void, self, arg4, arg5, arg6, arg7);
    if (self->mField0xA3C == 0 && arg7 == 0) {
        return;
    }
    gabi::Local<Local022C4BC0> local;
    local->mByte1 = (u8)arg5; local->mByte0 = (u8)arg4; local->mByte2 = (u8)arg6;
    gabi::call<void>(0x0224D908, 0x14u, self, local.get());
}

VERIFY(0x022C4BC0, submitPacket_022C4BC0);
