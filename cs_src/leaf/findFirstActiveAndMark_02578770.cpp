#include "paintsplash.h"
static void findFirstActiveAndMark_02578770()
{
    PAINTSPLASH_FUNC(0x02578770, void); u32 result = 0u; u32 remaining = 4u;
    for (u32 index = 0u;; ++index) { result = gabi::call<u32>(0x02318160, gabi::load<u32>(0x100B5F08u), index); if (result != 0u) break; if (--remaining == 0u) break; }
    u32 value = gabi::call<u32>(0x02317CEC, result); u32 state = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(state + 0x14u, value ^ 1u);
}
VERIFY(0x02578770, findFirstActiveAndMark_02578770);
