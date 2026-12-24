#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef VarianceMask
#undef Covariant
#undef Contravariant
#undef SpecialConstraintMask
#undef ReferenceTypeConstraint
#undef NotNullableValueTypeConstraint
#undef DefaultConstructorConstraint
namespace System {
	namespace Reflection {
		enum class GenericParameterAttributes : int
		{
			None = 0,
			VarianceMask = 3,
			Covariant = 1,
			Contravariant = 2,
			SpecialConstraintMask = 28,
			ReferenceTypeConstraint = 4,
			NotNullableValueTypeConstraint = 8,
			DefaultConstructorConstraint = 16
		};
	}
}
