#pragma once
#include <BNMIncludes.hpp>

#undef Add
#undef AddChecked
#undef And
#undef AndAlso
#undef ArrayLength
#undef ArrayIndex
#undef Call
#undef Coalesce
#undef Conditional
#undef Constant
#undef Convert
#undef ConvertChecked
#undef Divide
#undef Equal
#undef ExclusiveOr
#undef GreaterThan
#undef GreaterThanOrEqual
#undef Invoke
#undef Lambda
#undef LeftShift
#undef LessThan
#undef LessThanOrEqual
#undef ListInit
#undef MemberAccess
#undef MemberInit
#undef Modulo
#undef Multiply
#undef MultiplyChecked
#undef Negate
#undef UnaryPlus
#undef NegateChecked
#undef New
#undef NewArrayInit
#undef NewArrayBounds
#undef Not
#undef NotEqual
#undef Or
#undef OrElse
#undef Parameter
#undef Power
#undef Quote
#undef RightShift
#undef Subtract
#undef SubtractChecked
#undef TypeAs
#undef TypeIs
#undef Assign
#undef Block
#undef DebugInfo
#undef Decrement
#undef Dynamic
#undef Default
#undef Extension
#undef Goto
#undef Increment
#undef Index
#undef Label
#undef RuntimeVariables
#undef Loop
#undef Switch
#undef Throw
#undef Try
#undef Unbox
#undef AddAssign
#undef AndAssign
#undef DivideAssign
#undef ExclusiveOrAssign
#undef LeftShiftAssign
#undef ModuloAssign
#undef MultiplyAssign
#undef OrAssign
#undef PowerAssign
#undef RightShiftAssign
#undef SubtractAssign
#undef AddAssignChecked
#undef MultiplyAssignChecked
#undef SubtractAssignChecked
#undef PreIncrementAssign
#undef PreDecrementAssign
#undef PostIncrementAssign
#undef PostDecrementAssign
#undef TypeEqual
#undef OnesComplement
#undef IsTrue
#undef IsFalse
namespace System {
	namespace Linq {
		namespace Expressions {
			enum class ExpressionType : int
			{
				Add = 0,
				AddChecked = 1,
				And = 2,
				AndAlso = 3,
				ArrayLength = 4,
				ArrayIndex = 5,
				Call = 6,
				Coalesce = 7,
				Conditional = 8,
				Constant = 9,
				Convert = 10,
				ConvertChecked = 11,
				Divide = 12,
				Equal = 13,
				ExclusiveOr = 14,
				GreaterThan = 15,
				GreaterThanOrEqual = 16,
				Invoke = 17,
				Lambda = 18,
				LeftShift = 19,
				LessThan = 20,
				LessThanOrEqual = 21,
				ListInit = 22,
				MemberAccess = 23,
				MemberInit = 24,
				Modulo = 25,
				Multiply = 26,
				MultiplyChecked = 27,
				Negate = 28,
				UnaryPlus = 29,
				NegateChecked = 30,
				New = 31,
				NewArrayInit = 32,
				NewArrayBounds = 33,
				Not = 34,
				NotEqual = 35,
				Or = 36,
				OrElse = 37,
				Parameter = 38,
				Power = 39,
				Quote = 40,
				RightShift = 41,
				Subtract = 42,
				SubtractChecked = 43,
				TypeAs = 44,
				TypeIs = 45,
				Assign = 46,
				Block = 47,
				DebugInfo = 48,
				Decrement = 49,
				Dynamic = 50,
				Default = 51,
				Extension = 52,
				Goto = 53,
				Increment = 54,
				Index = 55,
				Label = 56,
				RuntimeVariables = 57,
				Loop = 58,
				Switch = 59,
				Throw = 60,
				Try = 61,
				Unbox = 62,
				AddAssign = 63,
				AndAssign = 64,
				DivideAssign = 65,
				ExclusiveOrAssign = 66,
				LeftShiftAssign = 67,
				ModuloAssign = 68,
				MultiplyAssign = 69,
				OrAssign = 70,
				PowerAssign = 71,
				RightShiftAssign = 72,
				SubtractAssign = 73,
				AddAssignChecked = 74,
				MultiplyAssignChecked = 75,
				SubtractAssignChecked = 76,
				PreIncrementAssign = 77,
				PreDecrementAssign = 78,
				PostIncrementAssign = 79,
				PostDecrementAssign = 80,
				TypeEqual = 81,
				OnesComplement = 82,
				IsTrue = 83,
				IsFalse = 84
			};
		}
	}
}
