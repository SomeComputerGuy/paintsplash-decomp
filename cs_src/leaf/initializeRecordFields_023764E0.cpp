#include "paintsplash.h"
#include "Class_023764E0.h"

struct Arg023764E0 {
    u8 _pad0x8[8];
    be<u32> mCount0x8;
};

PAINTSPLASH_OFFSET(Arg023764E0, mCount0x8, 8);

static u32 initializeRecordFields_023764E0(Class_023764E0* record, Arg023764E0* arg)
{
    PAINTSPLASH_FUNC(0x023764E0, u32, record, arg);
    gabi::call<void>(0x02376498, record);
    u32 swapResult = gabi::call<u32>(0xC00047A0, record, arg, 0u, 1u);
    record->field_0x8 = gabi::ea(arg), record->field_0xC = gabi::ea(arg) + 0x10u;
    record->field_0x10 = gabi::ea(arg) + 0x10u + arg->mCount0x8 * 0x84u;
    return swapResult;
}

VERIFY(0x023764E0, initializeRecordFields_023764E0);
