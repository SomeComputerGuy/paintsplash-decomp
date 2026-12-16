#include "paintsplash.h"

struct GlobalMark0253A2F0 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark0253A2F0, mValue0x14, 0x14);

struct QuadSource0253A2F0 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
};
PAINTSPLASH_OFFSET(QuadSource0253A2F0, mWord0x08, 0x08);

struct Local0253A2F0 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
};

static u32 copyTripleAndMarkGlobal_0253A2F0(QuadSource0253A2F0* source)
{
    PAINTSPLASH_FUNC(0x0253A2F0, u32, source);
    gabi::Local<Local0253A2F0> local;
    local->mWord0x00 = source->mWord0x00, local->mWord0x04 = source->mWord0x04, local->mWord0x08 = source->mWord0x08;
    gabi::call<u32>(0x022AB760, local.get());
    GlobalMark0253A2F0* mark = gabi::call<GlobalMark0253A2F0*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x0253A2F0, copyTripleAndMarkGlobal_0253A2F0);
