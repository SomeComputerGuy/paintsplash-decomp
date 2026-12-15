#include "paintsplash.h"

struct ArchiveIndexTable026D12EC {
    be<u32> mCount;
    be<u32> mEntries[1];
};

struct ArchiveSequenceDetail026D12EC {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(ArchiveIndexTable026D12EC, mEntries, 4);

static void copyBankIds026D12EC(ArchiveSequenceDetail026D12EC* self, be<u32>* out)
{
    PAINTSPLASH_FUNC(0x026D12EC, void, self, out);
    ArchiveIndexTable026D12EC* table = gabi::at<ArchiveIndexTable026D12EC>(gabi::call<u32>(0x026D12E0, self));
    for (u32 i = 0; i < 4; ++i) {
        u32 id = 0xFFFFFFFFu;
        if (i < table->mCount) id = table->mEntries[i];
        out[i] = id;
    }
}

VERIFY(0x026D12EC, copyBankIds026D12EC);
