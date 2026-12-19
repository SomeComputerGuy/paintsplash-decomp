#pragma once
#include "paintsplash.h"

struct Class_02512EAC {
    u8 _pad0x0[0x447];
    be<u8> field_0x447;
    u8 _pad0x448[0xD8];
    be<u32> field_0x520;
};

PAINTSPLASH_OFFSET(Class_02512EAC, field_0x447, 0x447);
PAINTSPLASH_OFFSET(Class_02512EAC, field_0x520, 0x520);
