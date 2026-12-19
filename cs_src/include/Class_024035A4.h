#pragma once
#include "paintsplash.h"

struct Class_024035A4 {
    u8 _pad0x0[0x28];
    be<u32> field_0x28;
    u8 _pad0x2C[0x2C4];
    be<u32> field_0x2F0;
    be<u32> field_0x2F4;
    be<u32> field_0x2F8;
    u8 _pad0x2FC[0x4];
    be<u8> field_0x300;
    be<u8> field_0x301;
    u8 _pad0x302[0xE];
    be<f32> field_0x310;
    be<f32> field_0x314;
    u8 _pad0x318[0xC];
    be<u32> field_0x324;
};

PAINTSPLASH_OFFSET(Class_024035A4, field_0x28, 0x28);
PAINTSPLASH_OFFSET(Class_024035A4, field_0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Class_024035A4, field_0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Class_024035A4, field_0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Class_024035A4, field_0x300, 0x300);
PAINTSPLASH_OFFSET(Class_024035A4, field_0x301, 0x301);
PAINTSPLASH_OFFSET(Class_024035A4, field_0x310, 0x310);
PAINTSPLASH_OFFSET(Class_024035A4, field_0x314, 0x314);
PAINTSPLASH_OFFSET(Class_024035A4, field_0x324, 0x324);
