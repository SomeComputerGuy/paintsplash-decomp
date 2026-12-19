#pragma once
#include "paintsplash.h"

struct Class_026F37BC {
    u8 _pad0x0[0x24];
    be<u8> field_0x24;
    u8 _pad0x25[0x14F];
    be<u32> mVtable;
    u8 _pad0x178[0x8];
    be<u32> mRangeListenerTable;
    u8 _pad0x184[0x8];
    be<u32> mFrameListenerVtable;
    u8 _pad0x190[0x44];
    be<u32> field_0x1D4;
    u8 _pad0x1D8[0x1];
    be<u8> field_0x1D9;
    u8 _pad0x1DA[0x12];
    be<u32> field_0x1EC;
    be<u32> field_0x1F0;
};

PAINTSPLASH_OFFSET(Class_026F37BC, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_026F37BC, mVtable, 0x174);
PAINTSPLASH_OFFSET(Class_026F37BC, mRangeListenerTable, 0x180);
PAINTSPLASH_OFFSET(Class_026F37BC, mFrameListenerVtable, 0x18C);
PAINTSPLASH_OFFSET(Class_026F37BC, field_0x1D4, 0x1D4);
PAINTSPLASH_OFFSET(Class_026F37BC, field_0x1D9, 0x1D9);
PAINTSPLASH_OFFSET(Class_026F37BC, field_0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Class_026F37BC, field_0x1F0, 0x1F0);
