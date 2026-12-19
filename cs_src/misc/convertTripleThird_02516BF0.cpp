#include "paintsplash.h"
#include "g_globals.h"

struct QuadValue02516AD8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(QuadValue02516AD8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(QuadValue02516AD8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(QuadValue02516AD8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(QuadValue02516AD8, mField0xC, 0xC);

struct TripleValue02516AD8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(TripleValue02516AD8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(TripleValue02516AD8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(TripleValue02516AD8, mField0x8, 0x8);

struct FlagTarget02516AD8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagTarget02516AD8, mField0x14, 0x14);

static void convertTripleThird_02516BF0(TripleValue02516AD8* self, QuadValue02516AD8* source)
{
    PAINTSPLASH_FUNC(0x02516BF0, void, self, source);
    FlagTarget02516AD8* flagTarget = gabi::at<FlagTarget02516AD8>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get())); flagTarget->mField0x14 = 1; gabi::Local<QuadValue02516AD8> local; *local = *source; u32 converted = gabi::call<u32>(0x0226DBCC, local.get()); u32 result = gabi::call<u32>(0x02262FD8, converted); TripleValue02516AD8* resultValue = gabi::at<TripleValue02516AD8>(result); self->mField0x0 = resultValue->mField0x0; self->mField0x4 = resultValue->mField0x4; self->mField0x8 = resultValue->mField0x8;
}
VERIFY(0x02516BF0, convertTripleThird_02516BF0);
