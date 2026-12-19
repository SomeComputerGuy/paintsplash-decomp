#include "paintsplash.h"
#include "g_globals.h"

struct SourceWords02545EFC {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
};

PAINTSPLASH_OFFSET(SourceWords02545EFC, mWord0x00, 0x00);
PAINTSPLASH_OFFSET(SourceWords02545EFC, mWord0x04, 0x04);
PAINTSPLASH_OFFSET(SourceWords02545EFC, mWord0x08, 0x08);

static void fetchAndCopyWords_02545EFC(u32 first, SourceWords02545EFC* source)
{
    PAINTSPLASH_FUNC(0x02545EFC, void, first, source);
    u32 result = gabi::call<u32>(0x023C93A8u, first, source);
    if (result != 0u) {
        gabi::store<u32>(result + 0xACu, source->mWord0x00);
        gabi::store<u32>(result + 0xB0u, source->mWord0x04);
        gabi::store<u32>(result + 0xB4u, source->mWord0x08);
    }
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
}

VERIFY(0x02545EFC, fetchAndCopyWords_02545EFC);
