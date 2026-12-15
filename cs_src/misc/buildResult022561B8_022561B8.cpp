#include "paintsplash.h"

struct Word8_022561B8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
    be<u32> mWord0x10;
    be<u32> mWord0x14;
    be<u32> mWord0x18;
    be<u32> mWord0x1C;
};

struct Word2_022561B8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
};

struct Linked022561B8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Linked022561B8, mField0x14, 0x14);

static void buildResult022561B8_022561B8(Word8_022561B8* out, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x022561B8, void, out, arg4, arg5, arg6);
    gabi::FrameLocal<Word8_022561B8> local(8);
    gabi::FrameLocal<Word2_022561B8> secondLocal(0x18);
    local->mWord0x0 = 0, local->mWord0x4 = 0, local->mWord0x8 = 0, local->mWord0xC = 0;
    if ((s32)arg6 != 0) {
        gabi::FrameLocal<Word2_022561B8> tempLocal(0x28);
        gabi::call<void>(0x02250C7C, tempLocal.get(), arg4, arg5);
        gabi::call<void>(0x0226DCAC, local.get(), tempLocal.get());
        gabi::call<void>(0x0226DBCC, local.get());
    } else {
        u32 value;
        value = gabi::call<u32>(0x02250DEC, arg4, arg5), secondLocal->mWord0x0 = 0, secondLocal->mWord0x4 = 0;
        gabi::call<void>(0x02414A6C, secondLocal.get(), value);
        if ((s32)value != 0) {
            value = gabi::at<Linked022561B8>(value)->mField0x14;
        }
        local->mWord0x18 = value, local->mWord0x1C = 0;
        gabi::call<void>(0x0226DCAC, local.get(), secondLocal.get());
        gabi::call<void>(0x0226DBCC, local.get());
    }
    out->mWord0x0 = local->mWord0x0, out->mWord0x4 = local->mWord0x4, out->mWord0x8 = local->mWord0x8, out->mWord0xC = local->mWord0xC;
}

VERIFY(0x022561B8, buildResult022561B8_022561B8);
