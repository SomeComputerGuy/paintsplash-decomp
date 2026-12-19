#pragma once
#include "paintsplash.h"

struct Class_023D9728 {
    be<u8> field_0x0;
    u8 _pad0x1[0x7];
    be<u32> field_0x8;
    u8 _pad0xC[0x153C0];
    be<f32> field_0x153CC;
    be<f32> field_0x153D0;
    be<f32> field_0x153D4;
    u8 _pad0x153D8[0x39C];
    be<f32> field_0x15774;
    u8 _pad0x15778[0x11C];
    be<u32> field_0x15894;
    be<u32> field_0x15898;
    be<u32> field_0x1589C;
    be<u32> field_0x158A0;
    be<u32> field_0x158A4;
    be<u32> field_0x158A8;
    be<u32> field_0x158AC;
    be<u32> field_0x158B0;
    be<u32> field_0x158B4;
    be<u32> field_0x158B8;
    u8 _pad0x158BC[0xF0];
    be<u8> field_0x159AC;
    u8 _pad0x159AD[0x3];
    be<u32> field_0x159B0;
    union {
        be<u32> field_0x159B4;
        be<f32> field_0x159B4_f32;
    };
    union {
        be<u32> field_0x159B8;
        be<f32> field_0x159B8_f32;
    };
    union {
        be<u32> field_0x159BC;
        be<f32> field_0x159BC_f32;
    };
    be<f32> field_0x159C0;
};

PAINTSPLASH_OFFSET(Class_023D9728, field_0x0, 0x0);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x8, 0x8);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x153CC, 0x153CC);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x153D0, 0x153D0);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x153D4, 0x153D4);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x15774, 0x15774);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x15894, 0x15894);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x15898, 0x15898);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x1589C, 0x1589C);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x158A0, 0x158A0);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x158A4, 0x158A4);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x158A8, 0x158A8);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x158AC, 0x158AC);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x158B0, 0x158B0);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x158B4, 0x158B4);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x158B8, 0x158B8);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159AC, 0x159AC);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159B0, 0x159B0);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159B4, 0x159B4);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159B4_f32, 0x159B4);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159B8, 0x159B8);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159B8_f32, 0x159B8);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159BC, 0x159BC);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159BC_f32, 0x159BC);
PAINTSPLASH_OFFSET(Class_023D9728, field_0x159C0, 0x159C0);
