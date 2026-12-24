#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class VectorExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "VectorExtensions", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Approximately(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, float epsilon) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Approximately", 3);
				return __bnm__method__(a, b, epsilon);
			}
			
		};
	}
}
