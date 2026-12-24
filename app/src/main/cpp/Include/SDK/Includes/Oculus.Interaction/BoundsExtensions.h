#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class BoundsExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "BoundsExtensions", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Clip(BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject* clipper, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clip", 3);
				return __bnm__method__(bounds, clipper, result);
			}
			
		};
	}
}
