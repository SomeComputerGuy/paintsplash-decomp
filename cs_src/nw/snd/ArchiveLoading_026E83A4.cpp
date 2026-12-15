#include "paintsplash.h"

struct BankReader026E83A4 {
    u8 mStorage[8];
};

struct BankWaveTable026E83A4 {
    be<u32> mCount;
};

struct BankWaveEntry026E83A4 {
    be<u32> mArchiveIndex;
    be<u32> mWaveIndex;
};

PAINTSPLASH_OFFSET(BankWaveTable026E83A4, mCount, 0x00);
PAINTSPLASH_OFFSET(BankWaveEntry026E83A4, mArchiveIndex, 0x00);
PAINTSPLASH_OFFSET(BankWaveEntry026E83A4, mWaveIndex, 0x04);

static u32 loadBankWaves_026E83A4(void* self, void* image, void* allocator)
{
    PAINTSPLASH_FUNC(0x026E83A4, u32, self, image, allocator);
    if (!image) return 0;
    gabi::Local<BankReader026E83A4> reader;
    gabi::call<void>(0x026F67BC, reader.get(), image);
    BankWaveTable026E83A4* table = gabi::call<BankWaveTable026E83A4*>(0x026F69D8, reader.get());
    if (!table) return 0;
    u32 index = 0;
    u32 count = table->mCount;
    u32 address = gabi::ea(table) + 4u;
    while (index < count) {
        if (!address) return 0;
        BankWaveEntry026E83A4* entry = gabi::at<BankWaveEntry026E83A4>(address);
        if (!gabi::call<u32>(0x026E7370, self, (u32)entry->mArchiveIndex, (u32)entry->mWaveIndex, allocator, 8u, 0)) return 0;
        count = table->mCount;
        ++index;
        address += 8u;
    }
    return 1;
}

VERIFY(0x026E83A4, loadBankWaves_026E83A4);
