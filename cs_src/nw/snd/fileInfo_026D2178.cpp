#include "paintsplash.h"
struct ArchiveEntry026D2178 {
    be<u32> mField0x0;
    be<u32> mOffset0x4;
};
struct ArchiveTable026D2178 {
    be<u32> mCount;
    ArchiveEntry026D2178 mEntries[1];
};
PAINTSPLASH_OFFSET(ArchiveTable026D2178, mEntries, 0x4);
static u32 fileInfo_026D2178(u32 self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D2178, u32, self, id);
    ArchiveTable026D2178* table = gabi::call<ArchiveTable026D2178*>(0x026D0428, self);
    u32 index = (id & 0xFFFFFFu) + (table == nullptr ? 0u : 0u);
    if (index >= (u32)table->mCount) return 0u;
    return gabi::ea(table) + (u32)table->mEntries[index].mOffset0x4;
}
VERIFY(0x026D2178, fileInfo_026D2178);
