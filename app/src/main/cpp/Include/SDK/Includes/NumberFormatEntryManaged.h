#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct NumberFormatEntryManaged
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "NumberFormatEntryManaged", BNM::Image("mscorlib.dll"));
		}
		
		int currency_decimal_digits;
		int currency_decimal_separator;
		int currency_group_separator;
		int currency_group_sizes0;
		int currency_group_sizes1;
		int currency_negative_pattern;
		int currency_positive_pattern;
		int currency_symbol;
		int nan_symbol;
		int negative_infinity_symbol;
		int negative_sign;
		int number_decimal_digits;
		int number_decimal_separator;
		int number_group_separator;
		int number_group_sizes0;
		int number_group_sizes1;
		int number_negative_pattern;
		int per_mille_symbol;
		int percent_negative_pattern;
		int percent_positive_pattern;
		int percent_symbol;
		int positive_infinity_symbol;
		int positive_sign;
		
		
	};
}
