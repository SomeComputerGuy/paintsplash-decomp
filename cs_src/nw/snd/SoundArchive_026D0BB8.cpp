#include "paintsplash.h"

struct SoundArchiveRecord026D0BB8 {
    be<u32> mFileId;
};

PAINTSPLASH_OFFSET(SoundArchiveRecord026D0BB8, mFileId, 0x00);

static u32 itemFileId_026D0BB8(void* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D0BB8, u32, self, id);
    u32 kind = id >> 24;
    SoundArchiveRecord026D0BB8* record = nullptr;
    switch (kind) {
    case 1:
        record = gabi::call<SoundArchiveRecord026D0BB8*>(0x026D046C, self, id);
        break;
    case 2: {
        SoundArchiveRecord026D0BB8* group = gabi::call<SoundArchiveRecord026D0BB8*>(0x026D05B0, self, id);
        if (!group) return 0xFFFFFFFFu;
        record = gabi::call<SoundArchiveRecord026D0BB8*>(0x026D046C, self, (u32)group->mFileId);
        break;
    }
    case 3:
        record = gabi::call<SoundArchiveRecord026D0BB8*>(0x026D04D8, self, id);
        break;
    case 5:
        record = gabi::call<SoundArchiveRecord026D0BB8*>(0x026D0544, self, id);
        break;
    case 6:
        record = gabi::call<SoundArchiveRecord026D0BB8*>(0x026D061C, self, id);
        break;
    default:
        return 0xFFFFFFFFu;
    }
    if (!record) return 0xFFFFFFFFu;
    return record->mFileId;
}

VERIFY(0x026D0BB8, itemFileId_026D0BB8);
