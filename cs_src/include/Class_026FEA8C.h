#pragma once
#include "paintsplash.h"

struct Class_026FEA8C {
    u8 _pad0x0[0x1A0];
    be<u32> mPool0x1A0;
    be<u32> mBlockCount0x1A4;
    be<u32> mReadBlock0x1A8;
    be<u32> mWriteBlock0x1AC;
    be<u32> mCompletedBlock0x1B0;
    u8 _pad0x1B4[0x34];
    be<u32> mBlockPayloadBytes0x1E8;
};

PAINTSPLASH_OFFSET(Class_026FEA8C, mPool0x1A0, 0x1A0);
PAINTSPLASH_OFFSET(Class_026FEA8C, mBlockCount0x1A4, 0x1A4);
PAINTSPLASH_OFFSET(Class_026FEA8C, mReadBlock0x1A8, 0x1A8);
PAINTSPLASH_OFFSET(Class_026FEA8C, mWriteBlock0x1AC, 0x1AC);
PAINTSPLASH_OFFSET(Class_026FEA8C, mCompletedBlock0x1B0, 0x1B0);
PAINTSPLASH_OFFSET(Class_026FEA8C, mBlockPayloadBytes0x1E8, 0x1E8);
