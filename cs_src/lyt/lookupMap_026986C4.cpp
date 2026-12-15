#include "paintsplash.h"

struct CharacterMap026986C4 {
    be<u16> first;
    be<u16> last;
    be<u16> method;
    be<u16> reserved;
    gptr<void> next;
    be<u16> values[1];
};

PAINTSPLASH_OFFSET(CharacterMap026986C4, method, 4);
PAINTSPLASH_OFFSET(CharacterMap026986C4, values, 0xC);

static u32 lookupMap_026986C4(void* self, CharacterMap026986C4* map, u32 character)
{
    PAINTSPLASH_FUNC(0x026986C4, u32, self, map, character);
    (void)self;
    switch ((u16)map->method) {
    case 0:
        return (character - (u16)map->first + (u16)map->values[0]) & 0xFFFFu;
    case 1:
        return map->values[character - (u16)map->first];
    case 2: {
        u32 low = gabi::ea(&map->values[1]);
        u32 high = low + (u16)map->values[0] * 4u - 4u;
        while (low <= high) {
            u32 middle = low + (u32)(((s32)(high - low) >> 3) << 2);
            be<u16>* entry = gabi::at<be<u16>>(middle);
            u32 key = entry[0];
            s32 cmp = character < key ? -1 : (character > key ? 1 : 0);
            if (cmp < 0)
                high = middle - 4u;
            else if (cmp > 0)
                low = middle + 4u;
            else
                return entry[1];
        }
        break;
    }
    }
    return 0xFFFFu;
}

VERIFY(0x026986C4, lookupMap_026986C4);
