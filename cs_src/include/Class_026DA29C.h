#pragma once
#include "paintsplash.h"

struct Class_026DA29C {
    u8 _pad0x0[0x1];
    be<u8> mActive;
    be<u8> mReady;
    be<u8> field_0x3;
    u8 _pad0x4[0x2];
    be<u8> mAlarmPending;
    be<u8> mAlarmActive;
    be<u32> field_0x8;
    u8 _pad0xC[0x4];
    be<u32> field_0x10;
    u8 _pad0x14[0x20];
    be<u32> field_0x34;
    u8 _pad0x38[0xB8];
    be<u32> field_0xF0;
    be<u32> field_0xF4;
};

PAINTSPLASH_OFFSET(Class_026DA29C, mActive, 0x1);
PAINTSPLASH_OFFSET(Class_026DA29C, mReady, 0x2);
PAINTSPLASH_OFFSET(Class_026DA29C, field_0x3, 0x3);
PAINTSPLASH_OFFSET(Class_026DA29C, mAlarmPending, 0x6);
PAINTSPLASH_OFFSET(Class_026DA29C, mAlarmActive, 0x7);
PAINTSPLASH_OFFSET(Class_026DA29C, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_026DA29C, field_0x10, 0x10);
PAINTSPLASH_OFFSET(Class_026DA29C, field_0x34, 0x34);
PAINTSPLASH_OFFSET(Class_026DA29C, field_0xF0, 0xF0);
PAINTSPLASH_OFFSET(Class_026DA29C, field_0xF4, 0xF4);
