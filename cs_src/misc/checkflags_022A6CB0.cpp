#include "paintsplash.h"

struct CheckFlagsHolder022A6CB0 {
    u8 _pad0x0[0x124];
    gfn mFunc;
};

struct CheckFlagsArg022A6CB0 {
    u8 _pad0x0[0x974];
    gptr<CheckFlagsHolder022A6CB0> mField0x974;
};

struct CheckFlagsResult022A6CB0 {
    u8 _pad0x0[0x24];
    be<u32> mField0x24;
};

struct CheckFlagsSelf022A6CB0 {
    u8 _pad0x0[0xC];
    be<u8> mField0xC;
    u8 _pad0xD[0xE - 0xD];
    be<u8> mField0xE;
    u8 _pad0xF[0x20 - 0xF];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(CheckFlagsHolder022A6CB0, mFunc, 0x124);
PAINTSPLASH_OFFSET(CheckFlagsArg022A6CB0, mField0x974, 0x974);
PAINTSPLASH_OFFSET(CheckFlagsResult022A6CB0, mField0x24, 0x24);
PAINTSPLASH_OFFSET(CheckFlagsSelf022A6CB0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(CheckFlagsSelf022A6CB0, mField0xE, 0xE);
PAINTSPLASH_OFFSET(CheckFlagsSelf022A6CB0, mField0x20, 0x20);

static void checkFlags_022A6CB0(CheckFlagsSelf022A6CB0* self, CheckFlagsArg022A6CB0* arg)
{
    PAINTSPLASH_FUNC(0x022A6CB0, void, self, arg);
    if (self->mField0xC == 0 || self->mField0x20 != 1) return;
    if (gabi::call<u32>(0x022C5204, arg) == 0) return;
    if (self->mField0xE != 0) return;
    CheckFlagsResult022A6CB0* result = gabi::call<CheckFlagsResult022A6CB0*>(0x0225B5D8, arg);
    if (((result->mField0x24 >> 16) & 1u) == 0) return;
    self->mField0xE = 1;
    gabi::call_ptr<void>(arg->mField0x974->mFunc.get(), arg, 0);
}

VERIFY(0x022A6CB0, checkFlags_022A6CB0);
