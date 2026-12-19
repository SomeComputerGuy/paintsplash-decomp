#pragma once
#include "paintsplash.h"

struct Class_0215FB88 {
    u8 _pad0x0[0x57CC];
    be<u32> field_0x57CC;
    u8 _pad0x57D0[0x50];
    be<u8> field_0x5820;
    u8 _pad0x5821[0x1];
    be<u8> field_0x5822;
    be<u8> field_0x5823;
};

PAINTSPLASH_OFFSET(Class_0215FB88, field_0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Class_0215FB88, field_0x5820, 0x5820);
PAINTSPLASH_OFFSET(Class_0215FB88, field_0x5822, 0x5822);
PAINTSPLASH_OFFSET(Class_0215FB88, field_0x5823, 0x5823);
