#pragma once
#include "paintsplash.h"

struct Class_0216BD58 {
    u8 _pad0x0[0x460];
    be<u32> field_0x460;
    be<u32> field_0x464;
    be<u32> field_0x468;
    u8 _pad0x46C[0x4];
    be<u8> field_0x470;
};

PAINTSPLASH_OFFSET(Class_0216BD58, field_0x460, 0x460);
PAINTSPLASH_OFFSET(Class_0216BD58, field_0x464, 0x464);
PAINTSPLASH_OFFSET(Class_0216BD58, field_0x468, 0x468);
PAINTSPLASH_OFFSET(Class_0216BD58, field_0x470, 0x470);
