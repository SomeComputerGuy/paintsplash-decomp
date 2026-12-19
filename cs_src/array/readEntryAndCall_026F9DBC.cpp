#include "paintsplash.h"
#include "Class_026F9DBC.h"

struct Entry026F9DBC {
    be<u32> mField0x04;
    be<u32> mField0x08;
};

struct EntryOut026F9DBC {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Entry026F9DBC, mField0x08, 0x04);

static u32 readEntryAndCall026F9DBC(Class_026F9DBC* self, EntryOut026F9DBC* out, u32 index)
{
    PAINTSPLASH_FUNC(0x026F9DBC, u32, self, out, index);
    u32 entryEa = self->field_0x8 + index * 0x14u + 4u;
    Entry026F9DBC* entry = gabi::at<Entry026F9DBC>(entryEa);
    out->mField0x00 = entry->mField0x04; out->mField0x04 = entry->mField0x08;
    u32 result = gabi::call<u32>(0x026F9BE4, entry, out);
    out->mField0x08 = result;
    return 1;
}

VERIFY(0x026F9DBC, readEntryAndCall026F9DBC);
