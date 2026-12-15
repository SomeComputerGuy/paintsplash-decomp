#include "paintsplash.h"

struct Owner026D4424 {
    u8 _pad0x14[0x14];
    be<u32> mClient0x14;
    be<u32> mHandle0x18;
    u8 _pad0x1C[0x64];
    be<u32> mCtx0x80;
    be<u32> mPriority0x84;
    be<u32> mPos0x88;
    be<u32> mEndPos0x8C;
};

PAINTSPLASH_OFFSET(Owner026D4424, mClient0x14, 0x14);
PAINTSPLASH_OFFSET(Owner026D4424, mHandle0x18, 0x18);
PAINTSPLASH_OFFSET(Owner026D4424, mCtx0x80, 0x80);
PAINTSPLASH_OFFSET(Owner026D4424, mPriority0x84, 0x84);
PAINTSPLASH_OFFSET(Owner026D4424, mPos0x88, 0x88);
PAINTSPLASH_OFFSET(Owner026D4424, mEndPos0x8C, 0x8C);

static u32 setFilePos_026D4424(Owner026D4424* self, u32 arg4, u32 mode)
{
    PAINTSPLASH_FUNC(0x026D4424, u32, self, arg4, mode);
    u32 pos;
    if (mode == 1u)
        pos = self->mPos0x88.get() + arg4;
    else if (mode == 2u)
        pos = self->mEndPos0x8C.get() - arg4;
    else if (mode == 0u)
        pos = arg4;
    else
        return 0;
    u32 ctx = self->mCtx0x80.get();
    u32 mutex = ctx + 0xCu;
    gabi::call<void>(0xC0004708u, mutex);
    u32 cmd = gabi::call<u32>(0x026D3990, ctx);
    if (cmd == 0) {
        gabi::call<void>(0xC0004458u, 0u);
        gabi::call<void>(0xC00047B0u, mutex);
        gabi::call<void>(0xC0004498u, 0u, self->mPriority0x84.get());
        s32 posResult = gabi::call<s32>(0xC00044A0u, self->mClient0x14.get(), 0u, self->mHandle0x18.get(), pos, 0u);
        u32 ctx2 = self->mCtx0x80.get();
        u32 mutex2 = ctx2 + 0xCu;
        gabi::call<void>(0xC0004708u, mutex2);
        gabi::call<void>(0xC00047B0u, mutex2);
        if (posResult != 0)
            return 0;
        self->mPos0x88 = pos;
        return 1;
    }
    gabi::call<void>(0x0274D65C, cmd, 0xA80u);
    gabi::call<void>(0xC0004458u, cmd);
    gabi::call<void>(0xC00047B0u, mutex);
    gabi::call<void>(0xC0004498u, cmd, self->mPriority0x84.get());
    s32 posResult = gabi::call<s32>(0xC00044A0u, self->mClient0x14.get(), cmd, self->mHandle0x18.get(), pos, 0u);
    u32 ctx2 = self->mCtx0x80.get();
    u32 mutex2 = ctx2 + 0xCu;
    gabi::call<void>(0xC0004708u, mutex2);
    if (cmd != 0)
        gabi::call<void>(0x026D39B4, ctx2, cmd);
    gabi::call<void>(0xC00047B0u, mutex2);
    if (posResult == 0) {
        self->mPos0x88 = pos;
        return 1;
    }
    return 0;
}

VERIFY(0x026D4424, setFilePos_026D4424);
