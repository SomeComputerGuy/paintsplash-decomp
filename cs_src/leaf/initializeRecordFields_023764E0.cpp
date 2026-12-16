#include "paintsplash.h"

struct Arg023764E0 {
    u8 _pad0x8[8];
    be<u32> mCount0x8;
};

struct Record023764E0 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Arg023764E0, mCount0x8, 8);
PAINTSPLASH_OFFSET(Record023764E0, mField0x10, 0x10);

static u32 initializeRecordFields_023764E0(Record023764E0* record, Arg023764E0* arg)
{
    PAINTSPLASH_FUNC(0x023764E0, u32, record, arg);
    gabi::call<void>(0x02376498, record);
    u32 swapResult = gabi::call<u32>(0xC00047A0, record, arg, 0u, 1u);
    record->mField0x8 = gabi::ea(arg), record->mField0xC = gabi::ea(arg) + 0x10u;
    record->mField0x10 = gabi::ea(arg) + 0x10u + arg->mCount0x8 * 0x84u;
    return swapResult;
}

VERIFY(0x023764E0, initializeRecordFields_023764E0);
