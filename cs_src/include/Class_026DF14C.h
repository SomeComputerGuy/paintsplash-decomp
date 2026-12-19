#pragma once
#include "paintsplash.h"

struct Class_026DF14C {
    u8 _pad0x0[0x1AC];
    be<u32> mPrimaryVoice;
    be<u32> mSecondaryVoice;
    u8 _pad0x1B4[0x1B4];
    be<u32> mChannelCount0x368;
    be<u32> field_0x36C;
    be<u32> field_0x370;
    be<u8> field_0x374;
    be<u8> field_0x375;
    be<u8> field_0x376;
    u8 _pad0x377[0x5];
    be<u32> field_0x37C;
};

PAINTSPLASH_OFFSET(Class_026DF14C, mPrimaryVoice, 0x1AC);
PAINTSPLASH_OFFSET(Class_026DF14C, mSecondaryVoice, 0x1B0);
PAINTSPLASH_OFFSET(Class_026DF14C, mChannelCount0x368, 0x368);
PAINTSPLASH_OFFSET(Class_026DF14C, field_0x36C, 0x36C);
PAINTSPLASH_OFFSET(Class_026DF14C, field_0x370, 0x370);
PAINTSPLASH_OFFSET(Class_026DF14C, field_0x374, 0x374);
PAINTSPLASH_OFFSET(Class_026DF14C, field_0x375, 0x375);
PAINTSPLASH_OFFSET(Class_026DF14C, field_0x376, 0x376);
PAINTSPLASH_OFFSET(Class_026DF14C, field_0x37C, 0x37C);
