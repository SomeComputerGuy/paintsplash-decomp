#include "paintsplash.h"

struct BankFileHeader026F2200 {
    be<u32> mMagic;
    u8 _pad0x4[4];
    be<u32> mVersion;
};

PAINTSPLASH_OFFSET(BankFileHeader026F2200, mVersion, 8);

static u32 isSupportedBankFile_026F2200(BankFileHeader026F2200* header)
{
    PAINTSPLASH_FUNC(0x026F2200, u32, header);
    if (header->mMagic != 0x46424E4Bu) return 0;
    return header->mVersion == 0x00010000u ? 1u : 0u;
}

VERIFY(0x026F2200, isSupportedBankFile_026F2200);
