#include "paintsplash.h"
#include "g_globals.h"

struct SourceWords02521EC0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(SourceWords02521EC0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceWords02521EC0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceWords02521EC0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SourceWords02521EC0, mField0xC, 0xC);

static void setFlagsOnConverted_02521EC0(SourceWords02521EC0* source, u32 firstFlag, u32 secondFlag)
{
    PAINTSPLASH_FUNC(0x02521EC0, void, source, firstFlag, secondFlag);
    gabi::Local<SourceWords02521EC0> temp;
    *temp = *source;
    u32 converted = gabi::call<u32>(0x0226DBCC, temp.get());
    if ((s32)firstFlag != 0) {
        gabi::store<u8>(converted + 0x447u, 1u);
    }
    if ((s32)secondFlag != 0) {
        gabi::store<u8>(converted + 0x406u, 1u);
    }
    u32 globalObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(globalObject + 0x14u, 1u);
}

VERIFY(0x02521EC0, setFlagsOnConverted_02521EC0);
