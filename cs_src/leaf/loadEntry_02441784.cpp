#include "paintsplash.h"
#include "Class_02441784.h"

static void loadEntry_02441784(Class_02441784* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02441784, void, self, index);
    u32 entry = gabi::load<u32>(((index << 3) & 0xFFFFFFF8u) + 0x1004811Cu);
    gabi::call<void>(0x0245204Cu, (u32)self->field_0x38 + 0x50u, entry);
    self->field_0x40 = 2u;
}

VERIFY(0x02441784, loadEntry_02441784);
