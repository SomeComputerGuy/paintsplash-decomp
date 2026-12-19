#pragma once
#include "paintsplash.h"

struct Class_1003EE20 {
    u8 _pad0x0[0x24];
    be<u32> field_0x24;
    u8 _pad0x28[0x4];
    be<u32> field_0x2C;
    u8 _pad0x30[0x14];
    be<u16> field_0x44;
    u8 _pad0x46[0x1E];
    be<u32> field_0x64;
    be<u32> field_0x68;
    u8 _pad0x6C[0x48];
    be<u32> field_0xB4;
    be<u32> field_0xB8;
    be<u32> mObject0xBC;
    be<u8> field_0xC0;
};

PAINTSPLASH_OFFSET(Class_1003EE20, field_0x24, 0x24);
PAINTSPLASH_OFFSET(Class_1003EE20, field_0x2C, 0x2C);
PAINTSPLASH_OFFSET(Class_1003EE20, field_0x44, 0x44);
PAINTSPLASH_OFFSET(Class_1003EE20, field_0x64, 0x64);
PAINTSPLASH_OFFSET(Class_1003EE20, field_0x68, 0x68);
PAINTSPLASH_OFFSET(Class_1003EE20, field_0xB4, 0xB4);
PAINTSPLASH_OFFSET(Class_1003EE20, field_0xB8, 0xB8);
PAINTSPLASH_OFFSET(Class_1003EE20, mObject0xBC, 0xBC);
PAINTSPLASH_OFFSET(Class_1003EE20, field_0xC0, 0xC0);
