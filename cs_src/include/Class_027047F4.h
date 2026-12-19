#pragma once
#include "paintsplash.h"

struct Class_027047F4 {
    u8 _pad0x0[0xEC];
    be<u8> mFlag0xEC;
    u8 _pad0xED[0x1B9];
    be<u8> mFlag0x2A6;
    u8 _pad0x2A7[0x29D];
    be<u8> mFlag0x544;
};

PAINTSPLASH_OFFSET(Class_027047F4, mFlag0xEC, 0xEC);
PAINTSPLASH_OFFSET(Class_027047F4, mFlag0x2A6, 0x2A6);
PAINTSPLASH_OFFSET(Class_027047F4, mFlag0x544, 0x544);
