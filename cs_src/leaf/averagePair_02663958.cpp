#include "paintsplash.h"

struct TwoWords02663958 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(TwoWords02663958, mSecond, 0x4);

static u32 averagePair_02663958(u32 source)
{
    PAINTSPLASH_FUNC(0x02663958, u32, source);
    gabi::Local<TwoWords02663958> local;
    gabi::call<void>(0x02663650, source, &local.get()->mFirst, &local.get()->mSecond);
    return (local->mFirst + local->mSecond) >> 1;
}

VERIFY(0x02663958, averagePair_02663958);
