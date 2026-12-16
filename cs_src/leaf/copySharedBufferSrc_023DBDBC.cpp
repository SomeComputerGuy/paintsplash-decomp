#include "paintsplash.h"

struct Src023DBDBC {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
};

struct Frame023DBDBC {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
};

struct FrameLayout023DBDBC {
    u8 _pad0x08[0x08];
    Frame023DBDBC mFrame;
};

PAINTSPLASH_OFFSET(FrameLayout023DBDBC, mFrame, 0x08);

static void copySharedBufferSrc_023DBDBC(u32 base, Src023DBDBC* src)
{
    PAINTSPLASH_FUNC(0x023DBDBC, void, base, src);
    gabi::store<f32>(base + 0x48B8E0u, gabi::load<f32>(0x100412E0u)); gabi::store<u32>(base + 0x48B8D4u, src->mWord0x00.get()); gabi::store<u32>(base + 0x48B8D8u, src->mWord0x04.get()); gabi::store<u32>(base + 0x48B8DCu, src->mWord0x08.get()); u32 flag = gabi::load<u32>(0x100B5F54u);
    if ((s32)flag != 0) {
        gabi::FrameLocal<Frame023DBDBC> frame((u32)offsetof(FrameLayout023DBDBC, mFrame));
        frame->mWord0x00 = src->mWord0x00.get(); frame->mWord0x04 = src->mWord0x04.get(); frame->mWord0x08 = src->mWord0x08.get();
        gabi::call<void>(0x0221238C, flag, frame.a);
    }
}

VERIFY(0x023DBDBC, copySharedBufferSrc_023DBDBC);
