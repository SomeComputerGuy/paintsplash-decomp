#pragma once
#include "paintsplash.h"

struct Class_026DBD94 {
    u8 _pad0x0[0x165];
    be<u8> field_0x165;
    u8 _pad0x166[0x2];
    be<u32> field_0x168;
    be<u32> field_0x16C;
    u8 _pad0x170[0x1F8];
    be<u32> mChannelCount;
    u8 _pad0x36C[0x9];
    be<u8> field_0x375;
    u8 _pad0x376[0x1];
    be<u8> field_0x377;
    u8 _pad0x378[0x4];
    be<u32> mCurrentRequest;
    be<u16> mFlags0x380;
    u8 _pad0x382[0x146];
    be<u32> mSampleFormat;
};

PAINTSPLASH_OFFSET(Class_026DBD94, field_0x165, 0x165);
PAINTSPLASH_OFFSET(Class_026DBD94, field_0x168, 0x168);
PAINTSPLASH_OFFSET(Class_026DBD94, field_0x16C, 0x16C);
PAINTSPLASH_OFFSET(Class_026DBD94, mChannelCount, 0x368);
PAINTSPLASH_OFFSET(Class_026DBD94, field_0x375, 0x375);
PAINTSPLASH_OFFSET(Class_026DBD94, field_0x377, 0x377);
PAINTSPLASH_OFFSET(Class_026DBD94, mCurrentRequest, 0x37C);
PAINTSPLASH_OFFSET(Class_026DBD94, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Class_026DBD94, mSampleFormat, 0x4C8);
