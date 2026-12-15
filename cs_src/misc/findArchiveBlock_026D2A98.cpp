#include "paintsplash.h"

struct ArchiveBlock_026D2A98 {
    be<u16> kind;
    u8 _pad0xA[0xA];
};

PAINTSPLASH_SIZE(ArchiveBlock_026D2A98, 0xC);
PAINTSPLASH_OFFSET(ArchiveBlock_026D2A98, kind, 0);

struct ArchiveHeader_026D2A98 {
    u8 _pad0x14[0x14];
    ArchiveBlock_026D2A98 blocks[3];
};

PAINTSPLASH_OFFSET(ArchiveHeader_026D2A98, blocks, 0x14);

static ArchiveBlock_026D2A98* findArchiveBlock_026D2A98(ArchiveHeader_026D2A98* self, u32 kind)
{
    PAINTSPLASH_FUNC(0x026D2A98, ArchiveBlock_026D2A98*, self, kind);
    for (u32 i = 0; i < 3; ++i) {
        if ((u32)self->blocks[i].kind == kind) {
            return &self->blocks[i];
        }
    }
    return nullptr;
}

VERIFY(0x026D2A98, findArchiveBlock_026D2A98);
