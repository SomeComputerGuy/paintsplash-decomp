#include "paintsplash.h"
#include "g_globals.h"

struct Self02333648 {
    u8 _opaque;
};

static void process02333648(Self02333648* self)
{
    PAINTSPLASH_FUNC(0x02333648, void, self);
    u8* queried = gabi::call<u8*>(0x02320094, self); gabi::call<u32>(0x0233245C, self);
    if (gabi::at<be<u8>>(gabi::ea(queried) + 0x38u)->get() != 0u) { gabi::call<void>(0x0224D950, 7u, self, 0u); }
    u8* first = gabi::call<u8*>(0x023212B8, self); f32 constant = g_10038010.get();
    if (first != nullptr) {
        u8* dispatched = gabi::call<u8*>(0x0225A598, first); u32 functionWord = gabi::at<be<u32>>(gabi::at<be<u32>>(gabi::ea(dispatched) + 0x24u)->get() + 0xD4u)->get(); u32 checked = gabi::call_ptr<u32>(functionWord, dispatched);
        if (checked != 0u) {
            gabi::call<void>(0x023ADB14, gabi::at<u8>(checked), constant);
            if (gabi::call<u32>(0x023335CC, self) == 0u) { gabi::call<void>(0x023AE810, gabi::at<u8>(checked), 1u); }
        }
    }
    u8* flagged = gabi::call<u8*>(0x0231B2BC, self); gabi::at<be<u32>>(gabi::ea(flagged))->set(gabi::at<be<u32>>(gabi::ea(flagged))->get() & 0xFFFFFDFFu);
    u8* firstFlagged = gabi::call<u8*>(0x02264DE4, self); gabi::call<void>(0x022524A4, firstFlagged, 0x00040000u, 0u); u8* secondFlagged = gabi::call<u8*>(0x02264DE4, self); gabi::call<void>(0x022524A4, secondFlagged, 0x00200000u, 0u);
    u32 tested = gabi::call<u32>(0x022647B4, self);
    if (tested != 0u) { gabi::call<void>(0x02263F40, self, 0u); gabi::call<void>(0x0226335C, self, constant); gabi::call<void>(0x022633C4, self, constant); gabi::call<void>(0x023210F8, self, constant, constant, constant); return; }
    gabi::call<void>(0x02264EF8, self, 1u); gabi::call<void>(0x0226335C, self, constant); gabi::call<void>(0x022633C4, self, constant); gabi::call<void>(0x023210F8, self, constant, constant, constant);
}

VERIFY(0x02333648, process02333648);
