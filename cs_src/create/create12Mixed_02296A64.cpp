#include "paintsplash.h"

struct Create12Mixed02296A64 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Create12Mixed02296A64, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create12Mixed02296A64, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create12Mixed02296A64, mField0x8, 0x8);

static Create12Mixed02296A64* create12Mixed_02296A64(Create12Mixed02296A64* storage)
{
    PAINTSPLASH_FUNC(0x02296A64, Create12Mixed02296A64*, storage);
    if (!storage) storage = gabi::at<Create12Mixed02296A64>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x02296A64, create12Mixed_02296A64);
