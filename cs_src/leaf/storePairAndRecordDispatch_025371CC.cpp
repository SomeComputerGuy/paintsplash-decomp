#include "paintsplash.h"

struct DispatchPairSource025371CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(DispatchPairSource025371CC, mField0x4, 0x4);

struct DispatchPairDestination025371CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(DispatchPairDestination025371CC, mField0x8, 0x8);

struct DispatchPairResult025371CC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DispatchPairResult025371CC, mField0x14, 0x14);

static DispatchPairDestination025371CC* storePairAndRecordDispatch_025371CC(DispatchPairDestination025371CC* destination, DispatchPairSource025371CC* source)
{
    PAINTSPLASH_FUNC(0x025371CC, DispatchPairDestination025371CC*, destination, source);
    u32 sourceField0x0 = source->mField0x0, sourceField0x4 = source->mField0x4;
    destination->mField0x0 = sourceField0x0, destination->mField0x4 = sourceField0x4;
    if (gabi::call<u32>(0x02414A40, destination) != 0u) {
        destination->mField0x8 = gabi::at<DispatchPairResult025371CC>(gabi::call<u32>(0x02414A40, destination))->mField0x14;
    } else {
        destination->mField0x8 = 0u;
    }
    return destination;
}

VERIFY(0x025371CC, storePairAndRecordDispatch_025371CC);
