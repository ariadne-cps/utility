/***************************************************************************
 *            test_container.cpp
 *
 *  Copyright  2009-21  Luca Geretti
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

#include "utility/container.hpp"
#include "utility/functional.hpp"

#include "ariadne-testing.hpp"

using namespace Ariadne;

class TestContainer : public Ariadne::Testing::ContextFixture {
  public:
    using ContextFixture::ContextFixture;

    void test_map_get() {
        Map<int, int> im = {
            {1, 10},
            {2, 20}
        };
        ARIADNE_TESTING_EXPECT_EXCEPTION(im.get(3));
        ARIADNE_TESTING_EXPECT_EQUAL(im.get(2), 20);
    }

    void test_map_convert() {
        Map<int, int> im = {
            {1, 10},
            {2, 20}
        };

        Map<int, double> dm(im);
        ARIADNE_TESTING_PROVE(dm.at(1) == im.at(1) and dm.at(2) == im.at(2));
    }

    void test_map_restrict_keys() {
        Set<int> s = {1, 2};
        Map<int, double> m = {
            {1, 1.2},
            {2, 1.5},
            {3, 1.0},
            {5, 0.1}
        };
        auto restricted = restrict_keys(m, s);
        ARIADNE_TESTING_EXPECT_EQUAL(restricted.size(), 2);
        ARIADNE_TESTING_PROVE(restricted.has_key(1) and restricted.has_key(2));
        ARIADNE_TESTING_PROVE(not restricted.has_key(3));
    }

    void test_make_list_of_set() {
        Set<int> s = {1, 5, 3};
        auto l = make_list(s);
        ARIADNE_TESTING_EXPECT_EQUAL(l.size(), 3);
        ARIADNE_TESTING_PROVE(l.at(0) == 1 and l.at(1) == 3 and l.at(2) == 5);
    }

    void test_elementwise() {
        List<int> values = {1, 2, 3};
        List<int> offsets = {4, 5, 6};
        auto unary = elementwise([](int x) { return 2 * x; }, values);
        auto binary = elementwise([](int x, int y) { return x + y; }, values, offsets);
        ARIADNE_TESTING_EXPECT_EQUAL(unary.size(), values.size());
        ARIADNE_TESTING_EXPECT_EQUAL(unary.at(0), 2);
        ARIADNE_TESTING_EXPECT_EQUAL(unary.at(1), 4);
        ARIADNE_TESTING_EXPECT_EQUAL(unary.at(2), 6);
        ARIADNE_TESTING_EXPECT_EQUAL(binary.size(), values.size());
        ARIADNE_TESTING_EXPECT_EQUAL(binary.at(0), 5);
        ARIADNE_TESTING_EXPECT_EQUAL(binary.at(1), 7);
        ARIADNE_TESTING_EXPECT_EQUAL(binary.at(2), 9);
    }

    void test_print_vector() {
        std::vector<int> empty_int;
        std::vector<int> nonempty_int = {1};
        std::vector<unsigned int> empty_unsigned;
        std::vector<unsigned int> nonempty_unsigned = {1u};
        std::vector<double> empty_double;
        std::vector<double> nonempty_double = {1.0};
        ARIADNE_TESTING_INSPECT("empty_int", empty_int);
        ARIADNE_TESTING_INSPECT("nonempty_int", nonempty_int);
        ARIADNE_TESTING_INSPECT("empty_unsigned", empty_unsigned);
        ARIADNE_TESTING_INSPECT("nonempty_unsigned", nonempty_unsigned);
        ARIADNE_TESTING_INSPECT("empty_double", empty_double);
        ARIADNE_TESTING_INSPECT("nonempty_double", nonempty_double);
    }
};

int main(int argc, char** argv) {
    ARIADNE_TESTING_SUITE("container");
    ARIADNE_TESTING_ADD_TEST(TestContainer, test_map_get);
    ARIADNE_TESTING_ADD_TEST(TestContainer, test_map_convert);
    ARIADNE_TESTING_ADD_TEST(TestContainer, test_map_restrict_keys);
    ARIADNE_TESTING_ADD_TEST(TestContainer, test_make_list_of_set);
    ARIADNE_TESTING_ADD_TEST(TestContainer, test_elementwise);
    ARIADNE_TESTING_ADD_TEST_NO_THROW(TestContainer, test_print_vector);
    return ARIADNE_TESTING_RUN_TESTS_WITH_ARGS(argc, argv);
}
