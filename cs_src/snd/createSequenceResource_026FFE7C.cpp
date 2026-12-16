#include "paintsplash.h"

struct SequenceResource026FFE7C {
    be<u32> mSequence0x0;
    be<u32> mOffset0x4;
    be<u32> mArchive0x8;
    be<u32> mBanks0xC[4];
    be<u32> mOptions0x1C;
};

PAINTSPLASH_OFFSET(SequenceResource026FFE7C, mSequence0x0, 0x0);
PAINTSPLASH_OFFSET(SequenceResource026FFE7C, mOffset0x4, 0x4);
PAINTSPLASH_OFFSET(SequenceResource026FFE7C, mArchive0x8, 0x8);
PAINTSPLASH_OFFSET(SequenceResource026FFE7C, mBanks0xC, 0xC);
PAINTSPLASH_OFFSET(SequenceResource026FFE7C, mOptions0x1C, 0x1C);
PAINTSPLASH_SIZE(SequenceResource026FFE7C, 0x20);

static SequenceResource026FFE7C* createSequenceResource026FFE7C(SequenceResource026FFE7C* params, u32 sequence, u32 offset, u32 archive, u32 banks, u32 options)
{
    PAINTSPLASH_FUNC(0x026FFE7C, SequenceResource026FFE7C*, params, sequence, offset, archive, banks, options);
    if (params == nullptr) {
        params = gabi::at<SequenceResource026FFE7C>(gabi::call<u32>(0x02413DAC, 0x20u));
        if (params == nullptr) {
            return params;
        }
    }
    params->mSequence0x0 = sequence,
    params->mOffset0x4 = offset,
    params->mArchive0x8 = archive,
    params->mOptions0x1C = options;
    for (u32 index = 0; index < 4u; index++) {
        params->mBanks0xC[index] = banks + index * 8u;
    }
    return params;
}

VERIFY(0x026FFE7C, createSequenceResource026FFE7C);
