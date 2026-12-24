#pragma once
#include <BNMIncludes.hpp>

#undef Equality
#undef Inequality
#undef Addition
#undef Subtraction
#undef Multiply
#undef Division
#undef LessThan
#undef GreaterThan
#undef LessThanOrEqual
#undef GreaterThanOrEqual
#undef Modulus
#undef RightShift
#undef LeftShift
#undef BitwiseAnd
#undef BitwiseOr
#undef ExclusiveOr
#undef BitwiseComplement
#undef LogicalAnd
#undef LogicalOr
#undef LogicalNot
namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			enum class Operator : int
			{
				Equality = 0,
				Inequality = 1,
				Addition = 2,
				Subtraction = 3,
				Multiply = 4,
				Division = 5,
				LessThan = 6,
				GreaterThan = 7,
				LessThanOrEqual = 8,
				GreaterThanOrEqual = 9,
				Modulus = 10,
				RightShift = 11,
				LeftShift = 12,
				BitwiseAnd = 13,
				BitwiseOr = 14,
				ExclusiveOr = 15,
				BitwiseComplement = 16,
				LogicalAnd = 17,
				LogicalOr = 18,
				LogicalNot = 19
			};
		}
	}
}
