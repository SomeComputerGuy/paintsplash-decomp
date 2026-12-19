#pragma once
#include "paintsplash.h"

struct Class_02270C40 {
    u8 _pad0x0[0xE0];
    be<u32> field_0xE0;
    u8 _pad0xE4[0x8];
    be<u32> field_0xEC;
    be<u32> field_0xF0;
    u8 _pad0xF4[0x4];
    be<u32> field_0xF8;
    be<u32> field_0xFC;
    u8 _pad0x100[0x4];
    be<u32> mTable0x104;
    be<u32> field_0x108;
    be<u32> field_0x10C;
    be<u32> field_0x110;
    be<u32> field_0x114;
    be<u32> field_0x118;
    be<u32> field_0x11C;
    u8 _pad0x120[0x64];
    be<u8> field_0x184;
};

PAINTSPLASH_OFFSET(Class_02270C40, field_0xE0, 0xE0);
PAINTSPLASH_OFFSET(Class_02270C40, field_0xEC, 0xEC);
PAINTSPLASH_OFFSET(Class_02270C40, field_0xF0, 0xF0);
PAINTSPLASH_OFFSET(Class_02270C40, field_0xF8, 0xF8);
PAINTSPLASH_OFFSET(Class_02270C40, field_0xFC, 0xFC);
PAINTSPLASH_OFFSET(Class_02270C40, mTable0x104, 0x104);
PAINTSPLASH_OFFSET(Class_02270C40, field_0x108, 0x108);
PAINTSPLASH_OFFSET(Class_02270C40, field_0x10C, 0x10C);
PAINTSPLASH_OFFSET(Class_02270C40, field_0x110, 0x110);
PAINTSPLASH_OFFSET(Class_02270C40, field_0x114, 0x114);
PAINTSPLASH_OFFSET(Class_02270C40, field_0x118, 0x118);
PAINTSPLASH_OFFSET(Class_02270C40, field_0x11C, 0x11C);
PAINTSPLASH_OFFSET(Class_02270C40, field_0x184, 0x184);
