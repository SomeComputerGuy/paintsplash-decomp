#pragma once
#include "paintsplash.h"

struct Class_026F1E7C {
    u8 _pad0x0[0x2C];
    be<u32> mState;
    u8 _pad0x30[0x10];
    be<u32> mParameter0x40;
    u8 _pad0x44[0x28];
    be<u32> field_0x6C;
    be<u32> field_0x70;
    u8 _pad0x74[0xC];
    be<u32> field_0x80;
    u8 _pad0x84[0x10];
    be<u32> mHeap;
    be<u8> field_0x98;
};

PAINTSPLASH_OFFSET(Class_026F1E7C, mState, 0x2C);
PAINTSPLASH_OFFSET(Class_026F1E7C, mParameter0x40, 0x40);
PAINTSPLASH_OFFSET(Class_026F1E7C, field_0x6C, 0x6C);
PAINTSPLASH_OFFSET(Class_026F1E7C, field_0x70, 0x70);
PAINTSPLASH_OFFSET(Class_026F1E7C, field_0x80, 0x80);
PAINTSPLASH_OFFSET(Class_026F1E7C, mHeap, 0x94);
PAINTSPLASH_OFFSET(Class_026F1E7C, field_0x98, 0x98);
