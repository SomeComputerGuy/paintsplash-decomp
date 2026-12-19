#pragma once
#include "paintsplash.h"

struct Class_0225BC58 {
    u8 _pad0x0[0x358];
    be<f32> mFirst0x358;
    be<f32> mSecond0x35C;
    be<f32> mThird0x360;
    u8 _pad0x364[0x18];
    be<u32> field_0x37C;
    u8 _pad0x380[0x1A0];
    be<u32> mFlags0x520;
    u8 _pad0x524[0x374];
    be<u32> field_0x898;
};

PAINTSPLASH_OFFSET(Class_0225BC58, mFirst0x358, 0x358);
PAINTSPLASH_OFFSET(Class_0225BC58, mSecond0x35C, 0x35C);
PAINTSPLASH_OFFSET(Class_0225BC58, mThird0x360, 0x360);
PAINTSPLASH_OFFSET(Class_0225BC58, field_0x37C, 0x37C);
PAINTSPLASH_OFFSET(Class_0225BC58, mFlags0x520, 0x520);
PAINTSPLASH_OFFSET(Class_0225BC58, field_0x898, 0x898);
