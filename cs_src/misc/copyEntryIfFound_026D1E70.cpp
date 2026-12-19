#include "paintsplash.h"
#include "Class_026D03F8.h"

struct Entry026D1E70 {
    be<u32> mWord0x0;
    be<f32> mFloat0x4;
    be<u8> mByte0x8;
    be<u8> mByte0x9;
};

static u32 copyEntryIfFound_026D1E70(Class_026D03F8* self, u32 param, Entry026D1E70* out)
{
    PAINTSPLASH_FUNC(0x026D1E70, u32, self, param, out);
    u32 found = gabi::call<u32>(0x026D046C, self->field_0x3C.get(), param, out);
    if (found == 0) {
        return 0;
    }
    Entry026D1E70* entry = gabi::call<Entry026D1E70*>(0x026D1E04, found);
    if (entry == nullptr) {
        return 0;
    }
    out->mWord0x0 = entry->mWord0x0;
    out->mFloat0x4 = entry->mFloat0x4;
    out->mByte0x8 = entry->mByte0x8;
    out->mByte0x9 = entry->mByte0x9;
    return 1;
}

VERIFY(0x026D1E70, copyEntryIfFound_026D1E70);
