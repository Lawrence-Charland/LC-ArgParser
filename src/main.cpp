#include <argparser.hpp>
#include <iostream>

using namespace argparser;

int main(int argc, char **argv)
{
    // clang-format off
    ap_instance cmd({
        ap_entry(
            "arrA",
            ap_type::option,
            {
            {ap_defkey::explanations,"arrA (--arrA or -A)"},
            {ap_defkey::short_name,"A"},
            {ap_defkey::long_name,"arrA"},
            {ap_defkey::min_value_count,"1"},
            {ap_defkey::max_value_count,"5"},
            }
        ),
        ap_entry(
            "arrB",
            ap_type::option,
            {
            {ap_defkey::explanations,"arrB (--arrB or -B)"},
            {ap_defkey::group,"extra"},
            {ap_defkey::short_name,"B"},
            {ap_defkey::long_name,"arrB"},
            {ap_defkey::min_value_count,"1"},
            {ap_defkey::max_value_count,"5"},
            }
        )
    });
    // clang-format on
    auto ls_opt = cmd.ls_options("extra");
    for (auto &opt : ls_opt)
        std::cout << opt << ' ';
    return 0;
}
