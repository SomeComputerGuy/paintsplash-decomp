#include "paintsplash.h"
#include "Class_023683BC.h"

static void releaseFields_023683BC(Class_023683BC* record, u32 flags)
{
    PAINTSPLASH_FUNC(0x023683BC, void, record, flags);
    if (record) {
        gabi::call<void>(0x0241413C, record->field_0x30.get());
        gabi::call<void>(0x0241413C, record->field_0x2C.get());
        if ((flags & 1u) != 0u) {
            gabi::call<void>(0x0241406C, record);
        }
    }
}

VERIFY(0x023683BC, releaseFields_023683BC);
