#include "paintsplash.h"

struct createAuxiliaryWaveReader026E89E0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(createAuxiliaryWaveReader026E89E0, mField0x0, 0x0);

static createAuxiliaryWaveReader026E89E0* createAuxiliaryWaveReader_026E89E0(createAuxiliaryWaveReader026E89E0* storage)
{
    PAINTSPLASH_FUNC(0x026E89E0, createAuxiliaryWaveReader026E89E0*, storage);
    if (!storage) storage = gabi::at<createAuxiliaryWaveReader026E89E0>(gabi::call<u32>(0x02413DAC, 0x4u));
    if (storage) storage->mField0x0 = 0;
    return storage;
}

VERIFY(0x026E89E0, createAuxiliaryWaveReader_026E89E0);
