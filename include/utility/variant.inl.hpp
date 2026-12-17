/***************************************************************************
 *            utility/variant.inl.hpp
 *
 *  Copyright  2023  Pieter Collins
 *
 ****************************************************************************/

/*
 *  This file is part of Ariadne Utility.
 *
 *  Ariadne Utility is free software: you can redistribute it and/or modify
 *  it under the terms of the GNU General Public License as published by
 *  the Free Software Foundation, either version 3 of the License, or
 *  (at your option) any later version.
 *
 *  Ariadne Utility is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with Ariadne Utility.  If not, see <https://www.gnu.org/licenses/>.
 */

/** @file utility/variant.inl.hpp
 *  @brief Implementation helpers for visiting code-tagged variants.
 */

#ifndef ARIADNE_UTILITY_VARIANT_INL_HPP
#define ARIADNE_UTILITY_VARIANT_INL_HPP

#include "utility/variant.hpp"

namespace Ariadne {

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C>
decltype(auto) coded_visit(V&, C code) {
    switch (code) {
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9, class T10>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        case T10::code():
            return v(T10());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9, class T10, class T11>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        case T10::code():
            return v(T10());
        case T11::code():
            return v(T11());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9, class T10, class T11, class T12>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        case T10::code():
            return v(T10());
        case T11::code():
            return v(T11());
        case T12::code():
            return v(T12());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9, class T10, class T11, class T12, class T13>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        case T10::code():
            return v(T10());
        case T11::code():
            return v(T11());
        case T12::code():
            return v(T12());
        case T13::code():
            return v(T13());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9, class T10, class T11, class T12, class T13, class T14>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        case T10::code():
            return v(T10());
        case T11::code():
            return v(T11());
        case T12::code():
            return v(T12());
        case T13::code():
            return v(T13());
        case T14::code():
            return v(T14());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9, class T10, class T11, class T12, class T13, class T14, class T15>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        case T10::code():
            return v(T10());
        case T11::code():
            return v(T11());
        case T12::code():
            return v(T12());
        case T13::code():
            return v(T13());
        case T14::code():
            return v(T14());
        case T15::code():
            return v(T15());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9, class T10, class T11, class T12, class T13, class T14, class T15, class T16>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        case T10::code():
            return v(T10());
        case T11::code():
            return v(T11());
        case T12::code():
            return v(T12());
        case T13::code():
            return v(T13());
        case T14::code():
            return v(T14());
        case T15::code():
            return v(T15());
        case T16::code():
            return v(T16());
        default:
            abort();
    }
}

/** @brief Visit the alternative identified by the variant code. */
template<class V, class C, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8,
         class T9, class T10, class T11, class T12, class T13, class T14, class T15, class T16, class T17>
decltype(auto) coded_visit(V& v, C code) {
    switch (code) {
        case T1::code():
            return v(T1());
        case T2::code():
            return v(T2());
        case T3::code():
            return v(T3());
        case T4::code():
            return v(T4());
        case T5::code():
            return v(T5());
        case T6::code():
            return v(T6());
        case T7::code():
            return v(T7());
        case T8::code():
            return v(T8());
        case T9::code():
            return v(T9());
        case T10::code():
            return v(T10());
        case T11::code():
            return v(T11());
        case T12::code():
            return v(T12());
        case T13::code():
            return v(T13());
        case T14::code():
            return v(T14());
        case T15::code():
            return v(T15());
        case T16::code():
            return v(T16());
        case T17::code():
            return v(T17());
        default:
            abort();
    }
}

/** @brief Visit a code-tagged variant with more than seventeen alternatives.
 *  @details Peel off one alternative at a time until the existing switch
 *  implementation can handle the remaining alternatives. This preserves
 *  its fast path for small variants without imposing a fixed maximum arity.
 *  The return type, reference category, void results and invalid-code
 *  behaviour remain the same as for the switch overloads.
 */
template<class V, class C, class T, class... TS>
    requires (sizeof...(TS) >= 17u)
decltype(auto) coded_visit(V& v, C code) {
    static_assert(((T::code() != TS::code()) && ...), "Duplicate CodedVariant alternative code");
    if (code == T::code()) {
        return v(T());
    }
    return coded_visit<V, C, TS...>(v, code);
}

template<class C, class... TS>
template<class V>
inline decltype(auto) CodedVariant<C, TS...>::accept(const V& v) const {
    return coded_visit<V, C, TS...>(const_cast<V&>(v), this->code());
}

} // namespace Ariadne

#endif
