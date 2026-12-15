#include "paintsplash.h"

struct ArchiveStringBlockCS {
    u8 _opaque;
};

struct ArchiveStringEntryCS {
    u8 _pad0x08[8];
    be<u32> mStringOffset;
};

PAINTSPLASH_OFFSET(ArchiveStringEntryCS, mStringOffset, 0x08);

static const char* stringAt_026D08AC(ArchiveStringBlockCS* self, s32 index)
{
    PAINTSPLASH_FUNC(0x026D08AC, const char*, self, index);
    if (index == -1) return nullptr;
    u32 strings = gabi::call<u32>(0x026D0888, self, 0u);
    if (strings == 0u) return nullptr;
    const ArchiveStringEntryCS* entry = gabi::at<const ArchiveStringEntryCS>(strings + (u32)index * 12u);
    return gabi::at<const char>(strings + entry->mStringOffset);
}

VERIFY(0x026D08AC, stringAt_026D08AC);
