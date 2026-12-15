#include "paintsplash.h"

struct DispatchPairSource02537298 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(DispatchPairSource02537298, mField0x4, 0x4);

struct DispatchPairDestination02537298 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(DispatchPairDestination02537298, mField0x8, 0x8);

struct DispatchPairResult02537298 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DispatchPairResult02537298, mField0x14, 0x14);

static DispatchPairDestination02537298* storePairAndRecordDispatch_02537298(DispatchPairDestination02537298* destination, DispatchPairSource02537298* source)
{
    PAINTSPLASH_FUNC(0x02537298, DispatchPairDestination02537298*, destination, source);
    u32 sourceField0x0 = source->mField0x0, sourceField0x4 = source->mField0x4;
    destination->mField0x0 = sourceField0x0, destination->mField0x4 = sourceField0x4;
    if (gabi::call<u32>(0x02414A40, destination) != 0u) {
        destination->mField0x8 = gabi::at<DispatchPairResult02537298>(gabi::call<u32>(0x02414A40, destination))->mField0x14;
    } else {
        destination->mField0x8 = 0u;
    }
    return destination;
}

VERIFY(0x02537298, storePairAndRecordDispatch_02537298);
