#include "paintsplash.h"

struct NamedEntry025C2C88 {
    be<s32> mKey0x00;
    u8 _pad0x04[0x24 - 0x04];
    gptr<NamedEntry025C2C88> mNext0x24;
    char mName[1];
};

struct EntryNode025C2C88 {
    gptr<NamedEntry025C2C88> mEntry0x00;
};

struct EntryHolder025C2C88 {
    u8 _pad0x25C[0x25C];
    gptr<EntryNode025C2C88> mNode0x25C;
};

PAINTSPLASH_OFFSET(NamedEntry025C2C88, mNext0x24, 0x24);
PAINTSPLASH_OFFSET(NamedEntry025C2C88, mName, 0x28);
PAINTSPLASH_OFFSET(EntryHolder025C2C88, mNode0x25C, 0x25C);

static NamedEntry025C2C88* findEntryByName_025C2C88(EntryHolder025C2C88* self, const char* needle)
{
    PAINTSPLASH_FUNC(0x025C2C88, NamedEntry025C2C88*, self, needle);
    NamedEntry025C2C88* entry = self->mNode0x25C.get()->mEntry0x00.get();
    if (entry == nullptr)
        return entry;
    for (;;) {
        u32 needleAddr = gabi::ea(needle), entryAddr = gabi::ea(entry) + 0x28u, difference = 0;
        for (;;) {
            u8 needleByte = gabi::load<u8>(needleAddr++), entryByte = gabi::load<u8>(entryAddr++);
            difference = (u32)needleByte - (u32)entryByte;
            if (difference != 0 || needleByte == 0)
                break;
        }
        if (difference == 0)
            return entry;
        entry = entry->mNext0x24.get();
        if (entry == nullptr)
            return entry;
    }
}

VERIFY(0x025C2C88, findEntryByName_025C2C88);
