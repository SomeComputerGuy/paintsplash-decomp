#include "paintsplash.h"

struct Record023683BC {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Record023683BC, mField0x30, 0x30);

static void releaseFields_023683BC(Record023683BC* record, u32 flags)
{
    PAINTSPLASH_FUNC(0x023683BC, void, record, flags);
    if (record) {
        gabi::call<void>(0x0241413C, record->mField0x30.get());
        gabi::call<void>(0x0241413C, record->mField0x2C.get());
        if ((flags & 1u) != 0u) {
            gabi::call<void>(0x0241406C, record);
        }
    }
}

VERIFY(0x023683BC, releaseFields_023683BC);
