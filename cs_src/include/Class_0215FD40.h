#pragma once
#include "paintsplash.h"

struct Class_0215FD40 {
    u8 _pad0x0[0x1C];
    be<u32> field_0x1C;
    u8 _pad0x20[0x57AC];
    be<u32> field_0x57CC;
    u8 _pad0x57D0[0x50];
    be<u8> field_0x5820;
    be<u8> field_0x5821;
    be<u8> field_0x5822;
    be<u8> field_0x5823;
};

PAINTSPLASH_OFFSET(Class_0215FD40, field_0x1C, 0x1C);
PAINTSPLASH_OFFSET(Class_0215FD40, field_0x57CC, 0x57CC);
PAINTSPLASH_OFFSET(Class_0215FD40, field_0x5820, 0x5820);
PAINTSPLASH_OFFSET(Class_0215FD40, field_0x5821, 0x5821);
PAINTSPLASH_OFFSET(Class_0215FD40, field_0x5822, 0x5822);
PAINTSPLASH_OFFSET(Class_0215FD40, field_0x5823, 0x5823);
