#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ArchivePlayback026D6300);

static u32 reserveSequenceTracks_026D6300(ArchivePlayback026D6300* self, u32 count, be<u32>* cursor, u32 limit)
{
    PAINTSPLASH_FUNC(0x026D6300, u32, self, count, cursor, limit);
    u32 begin = cursor->get();
    if (begin & 31u) return 0;
    u32 bytes = (count * 0x224u + 31u) & ~31u;
    u32 end = begin + bytes;
    if (end > limit) return 0;
    gabi::call<void>(0x027043DC, gabi::at<void>(gabi::ea(self) + 0x108u), begin, bytes);
    *cursor = end;
    return 1;
}

VERIFY(0x026D6300, reserveSequenceTracks_026D6300);
