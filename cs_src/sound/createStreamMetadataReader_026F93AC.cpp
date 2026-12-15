#include "paintsplash.h"

struct StreamMetadataReader026F93AC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(StreamMetadataReader026F93AC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(StreamMetadataReader026F93AC, mField0x4, 0x4);

static StreamMetadataReader026F93AC* createStreamMetadataReader_026F93AC(StreamMetadataReader026F93AC* storage)
{
    PAINTSPLASH_FUNC(0x026F93AC, StreamMetadataReader026F93AC*, storage);
    if (!storage) storage = gabi::at<StreamMetadataReader026F93AC>(gabi::call<u32>(0x02413DAC, 0x8u));
    if (storage) {
        storage->mField0x4 = 0, storage->mField0x0 = 0;
    }
    return storage;
}

VERIFY(0x026F93AC, createStreamMetadataReader_026F93AC);
