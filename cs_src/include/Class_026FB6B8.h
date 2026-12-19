#pragma once
#include "paintsplash.h"

struct Class_026FB6B8 {
    u8 _pad0x0[0xEC];
    be<u8> field_0xEC;
    u8 _pad0xED[0x3D0];
    be<u8> field_0x4BD;
    u8 _pad0x4BE[0x1];
    be<u8> field_0x4BF;
};

PAINTSPLASH_OFFSET(Class_026FB6B8, field_0xEC, 0xEC);
PAINTSPLASH_OFFSET(Class_026FB6B8, field_0x4BD, 0x4BD);
PAINTSPLASH_OFFSET(Class_026FB6B8, field_0x4BF, 0x4BF);
