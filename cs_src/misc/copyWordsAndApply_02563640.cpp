#include "paintsplash.h"
#include "g_globals.h"

struct SourceWords02563640 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
};

PAINTSPLASH_OFFSET(SourceWords02563640, mWord0x00, 0x00);
PAINTSPLASH_OFFSET(SourceWords02563640, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(SourceWords02563640, mWord0x08, 0x08);

static void copyWordsAndApply_02563640(SourceWords02563640* source)
{
    PAINTSPLASH_FUNC(0x02563640, void, source);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    gabi::FrameLocal<SourceWords02563640> local(8u);
    SourceWords02563640* copied = local.get();
    copied->mWord0x00 = source->mWord0x00; copied->mWord0x04 = source->mWord0x04; copied->mWord0x08 = source->mWord0x08;
    gabi::call<void>(0x022DFC18u, copied, 0u);
}

VERIFY(0x02563640, copyWordsAndApply_02563640);
