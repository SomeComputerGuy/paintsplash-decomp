#include "paintsplash.h"
#include "g_globals.h"

struct SourceWords02520BB4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(SourceWords02520BB4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(SourceWords02520BB4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceWords02520BB4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SourceWords02520BB4, mField0xC, 0xC);

static u32 testConvertedFieldAndMarkGlobal_02520BB4(SourceWords02520BB4* source, u32 mask)
{
    PAINTSPLASH_FUNC(0x02520BB4, u32, source, mask);
    u32 globalObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::Local<SourceWords02520BB4> temp;
    *temp = *source;
    u32 converted = gabi::call<u32>(0x0226DBCC, temp.get());
    u32 object = gabi::call<u32>(0x0225B5D8, converted);
    u32 matched = gabi::load<u32>(object + 0x18u) & mask;
    gabi::store<u32>(globalObject + 0x14u, 1u);
    return matched != 0 ? 1u : 0u;
}

VERIFY(0x02520BB4, testConvertedFieldAndMarkGlobal_02520BB4);
