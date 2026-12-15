#include "paintsplash.h"

struct ChunkTreeLink0227C570 {
    u8 _opaque[0x10];
};

static ChunkTreeLink0227C570* create0227C570(ChunkTreeLink0227C570* link)
{
    PAINTSPLASH_FUNC(0x0227C570, ChunkTreeLink0227C570*, link);
    if (link == nullptr) {
        link = gabi::call<ChunkTreeLink0227C570*>(0x02413DAC, 0x10u);
        if (link == nullptr) {
            return link;
        }
    }
    gabi::call<void>(0x0227C544, link);
    return link;
}

VERIFY(0x0227C570, create0227C570);
