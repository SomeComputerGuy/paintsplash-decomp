#pragma once
#include "paintsplash.h"

struct Class_02263384 {
    u8 _pad0x0[0x2FC];
    be<f32> field_0x2FC;
    u8 _pad0x300[0x224];
    be<u32> field_0x524;
    u8 _pad0x528[0x23];
    be<u8> field_0x54B;
};

PAINTSPLASH_OFFSET(Class_02263384, field_0x2FC, 0x2FC);
PAINTSPLASH_OFFSET(Class_02263384, field_0x524, 0x524);
PAINTSPLASH_OFFSET(Class_02263384, field_0x54B, 0x54B);
