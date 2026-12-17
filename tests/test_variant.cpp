/***************************************************************************
 *            test_variant.cpp
 *
 *  Copyright  2026  Luca Geretti
 *  Author     Luca Geretti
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
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 *  GNU General Public License for more details.
 *
 *  You should have received a copy of the GNU General Public License
 *  along with Ariadne Utility. If not, see <https://www.gnu.org/licenses/>.
 */

#include <array>
#include <memory>
#include <type_traits>
#include <utility>

#include "utility/variant.inl.hpp"

#include "ariadne-testing.hpp"

using namespace Ariadne;

namespace {

enum class TestCode : int {
    C0 = -41,
    C1 = -38,
    C2 = -35,
    C3 = -32,
    C4 = -29,
    C5 = -26,
    C6 = -23,
    C7 = -20,
    C8 = -17,
    C9 = -14,
    C10 = -11,
    C11 = -8,
    C12 = -5,
    C13 = -2,
    C14 = 1,
    C15 = 4,
    C16 = 7,
    C17 = 10,
    C18 = 13,
    C19 = 16,
    C20 = 19,
    C21 = 22,
    C22 = 25,
    C23 = 28,
    C24 = 31,
    C25 = 34,
    C26 = 37,
    C27 = 40,
    C28 = 43,
    C29 = 46,
    C30 = 49,
    C31 = 52
};

template<std::size_t I>
struct Alternative {
    static constexpr TestCode code() { return static_cast<TestCode>(static_cast<int>(I) * 3 - 41); }
};

template<std::size_t... IS>
auto make_variant(TestCode code, std::index_sequence<IS...>) {
    return CodedVariant<TestCode, Alternative<IS>...>(code);
}

} // namespace

class TestVariant : public Ariadne::Testing::ContextFixture {
  public:
    using ContextFixture::ContextFixture;

    template<std::size_t N>
    void check_arity() {
        for (std::size_t i = 0u; i != N; ++i) {
            const auto code = static_cast<TestCode>(static_cast<int>(i) * 3 - 41);
            const auto variant = make_variant(code, std::make_index_sequence<N>());
            ARIADNE_TESTING_EXPECT_EQUAL(static_cast<int>(variant.code()), static_cast<int>(code));
            unsigned calls = 0u;
            const auto result = variant.accept([&calls](auto alternative) {
                ++calls;
                return decltype(alternative)::code();
            });
            ARIADNE_TESTING_EXPECT_EQUAL(static_cast<int>(result), static_cast<int>(code));
            ARIADNE_TESTING_EXPECT_EQUAL(calls, 1u);
        }
    }

    void test_arities() {
        check_arity<1u>();
        check_arity<17u>();
        check_arity<18u>();
        check_arity<19u>();
        check_arity<32u>();
    }

    void test_result_categories() {
        std::array<int, 32u> values{};
        for (const auto code : {Alternative<0u>::code(), Alternative<16u>::code(), Alternative<31u>::code()}) {
            const auto variant = make_variant(code, std::make_index_sequence<32u>());
            const auto index_of = [](TestCode c) { return static_cast<std::size_t>((static_cast<int>(c) + 41) / 3); };
            const auto reference_visitor = [&](auto alternative) -> int& {
                return values[index_of(decltype(alternative)::code())];
            };
            static_assert(std::is_same_v<decltype(variant.accept(reference_visitor)), int&>);
            variant.accept(reference_visitor) = 7;
            ARIADNE_TESTING_EXPECT_EQUAL(values[index_of(code)], 7);
            const auto void_visitor = [&](auto alternative) {
                values[index_of(decltype(alternative)::code())] += 1;
            };
            static_assert(std::is_same_v<decltype(variant.accept(void_visitor)), void>);
            variant.accept(void_visitor);
            ARIADNE_TESTING_EXPECT_EQUAL(values[index_of(code)], 8);
            auto owned = variant.accept([](auto alternative) {
                return std::make_unique<TestCode>(decltype(alternative)::code());
            });
            ARIADNE_TESTING_EXPECT_EQUAL(static_cast<int>(*owned), static_cast<int>(code));
        }
    }
};

int main(int argc, char** argv) {
    ARIADNE_TESTING_SUITE("variant");
    ARIADNE_TESTING_ADD_TEST(TestVariant, test_arities);
    ARIADNE_TESTING_ADD_TEST(TestVariant, test_result_categories);
    return ARIADNE_TESTING_RUN_TESTS_WITH_ARGS(argc, argv);
}
