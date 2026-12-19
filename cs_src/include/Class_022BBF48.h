#pragma once
#include "paintsplash.h"

struct Class_022BBF48 {
    u8 _pad0x0[0x7849];
    be<u8> field_0x7849;
    u8 _pad0x784A[0x2];
    be<u32> field_0x784C;
    be<u8> field_0x7850;
    u8 _pad0x7851[0x3F];
    be<u8> field_0x7890;
    u8 _pad0x7891[0xC4];
    be<u8> field_0x7955;
    u8 _pad0x7956[0x3F];
    be<u8> field_0x7995;
};

PAINTSPLASH_OFFSET(Class_022BBF48, field_0x7849, 0x7849);
PAINTSPLASH_OFFSET(Class_022BBF48, field_0x784C, 0x784C);
PAINTSPLASH_OFFSET(Class_022BBF48, field_0x7850, 0x7850);
PAINTSPLASH_OFFSET(Class_022BBF48, field_0x7890, 0x7890);
PAINTSPLASH_OFFSET(Class_022BBF48, field_0x7955, 0x7955);
PAINTSPLASH_OFFSET(Class_022BBF48, field_0x7995, 0x7995);
