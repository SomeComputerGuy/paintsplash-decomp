#include "paintsplash.h"

struct Obj023C9C64 {
    u8 _pad0xCC[0xCC];
    be<u8> mField0xCC;
};

struct EntryCell023C9C64 {
    gptr<Obj023C9C64> mPtr;
};

PAINTSPLASH_OFFSET(Obj023C9C64, mField0xCC, 0xCC);

static u32 findByByte0xCC_023C9C64(EntryCell023C9C64* entries, u32 value)
{
    PAINTSPLASH_FUNC(0x023C9C64, u32, entries, value);
    for (u32 index = 0; index < 128; ++index) {
        Obj023C9C64* object = entries[index].mPtr;
        if (object == nullptr) {
            continue;
        }
        if (object->mField0xCC == value) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x023C9C64, findByByte0xCC_023C9C64);
