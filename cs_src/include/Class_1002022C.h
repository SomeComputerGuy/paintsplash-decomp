#pragma once
#include "paintsplash.h"

struct Class_1002022C {
    u8 _pad0x0[0xF7];
    be<u8> mLowByte0xF7;
    be<u8> mFlag0xF8;
    u8 _pad0xF9[0x3];
    be<f32> mCurrent0xFC;
    be<f32> mLimit0x100;
    be<u32> mFirstInt0x104;
    be<u32> mSecondInt0x108;
    be<u32> mResultInt0x10C;
    be<u32> mParam0x110;
    be<u8> field_0x114;
};

PAINTSPLASH_OFFSET(Class_1002022C, mLowByte0xF7, 0xF7);
PAINTSPLASH_OFFSET(Class_1002022C, mFlag0xF8, 0xF8);
PAINTSPLASH_OFFSET(Class_1002022C, mCurrent0xFC, 0xFC);
PAINTSPLASH_OFFSET(Class_1002022C, mLimit0x100, 0x100);
PAINTSPLASH_OFFSET(Class_1002022C, mFirstInt0x104, 0x104);
PAINTSPLASH_OFFSET(Class_1002022C, mSecondInt0x108, 0x108);
PAINTSPLASH_OFFSET(Class_1002022C, mResultInt0x10C, 0x10C);
PAINTSPLASH_OFFSET(Class_1002022C, mParam0x110, 0x110);
PAINTSPLASH_OFFSET(Class_1002022C, field_0x114, 0x114);
