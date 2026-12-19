#include "paintsplash.h"
#include "g_globals.h"

struct SourceWords025174E8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
    be<u32> mWord0xC;
};

PAINTSPLASH_OFFSET(SourceWords025174E8, mWord0x0, 0x0);
PAINTSPLASH_OFFSET(SourceWords025174E8, mWord0x4, 0x4);
PAINTSPLASH_OFFSET(SourceWords025174E8, mWord0x8, 0x8);
PAINTSPLASH_OFFSET(SourceWords025174E8, mWord0xC, 0xC);

static void submitWords_025174E8(SourceWords025174E8* self)
{
    PAINTSPLASH_FUNC(0x025174E8, void, self);
    gabi::FrameLocal<SourceWords025174E8> local(8);
    local->mWord0x0 = self->mWord0x0; local->mWord0x4 = self->mWord0x4; local->mWord0x8 = self->mWord0x8; local->mWord0xC = self->mWord0xC;
    u32 result = gabi::call<u32>(0x0226DBCC, gabi::at<SourceWords025174E8>(gabi::native_sp() + 8u));
    gabi::call<void>(0x02262B28, result);
    u32 tail = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(tail + 0x14u, 1u);
}

VERIFY(0x025174E8, submitWords_025174E8);
