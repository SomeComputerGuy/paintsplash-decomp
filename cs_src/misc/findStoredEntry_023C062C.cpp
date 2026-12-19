#include "paintsplash.h"
#include "Class_023C062C.h"

struct StoredEntry023C062C {
    u8 _pad0x4[0x4];
    be<u16> mField0x4;
    be<u8> mField0x6;
};

PAINTSPLASH_OFFSET(StoredEntry023C062C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(StoredEntry023C062C, mField0x6, 0x6);

static u32 findStoredEntry_023C062C(Class_023C062C* source)
{
    PAINTSPLASH_FUNC(0x023C062C, u32, source);
    u32 size = source->field_0x3C;
    u32 end = 0;
    if (size != 0u) {
        end = gabi::ea(source) + 0x3Cu + size;
    }
    u32 found = gabi::call<u32>(0x026A11F0, end, 0x100406CCu);
    if (found == 0u) {
        return 0;
    }
    StoredEntry023C062C* entry = gabi::at<StoredEntry023C062C>(found);
    if (entry->mField0x4 == 0u) {
        return 0;
    }
    if (entry->mField0x6 != 0u) {
        return 0;
    }
    return found + 8u;
}

VERIFY(0x023C062C, findStoredEntry_023C062C);
