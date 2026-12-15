#include "paintsplash.h"

struct Create20026430CC {
    be<u8> mField0x0;
    u8 _pad0x1[0xB];
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Create20026430CC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create20026430CC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Create20026430CC, mField0x10, 0x10);

static Create20026430CC* create20_026430CC(Create20026430CC* storage)
{
    PAINTSPLASH_FUNC(0x026430CC, Create20026430CC*, storage);
    if (!storage) storage = gabi::at<Create20026430CC>(gabi::call<u32>(0x02413DAC, 0x14u));
    if (storage) {
        storage->mField0xC = 0, storage->mField0x0 = 0, storage->mField0x10 = 0;
    }
    return storage;
}

VERIFY(0x026430CC, create20_026430CC);
