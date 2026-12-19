#include "paintsplash.h"
#include "Class_023D3A80.h"

static Pair32 entryPtr023D3A80(Class_023D3A80* self, u32 index, u32 count)
{
    PAINTSPLASH_FUNC(0x023D3A80, Pair32, self, index, count);
    return {self->field_0x0 + index * 12u, count - index};
}

VERIFY(0x023D3A80, entryPtr023D3A80);
