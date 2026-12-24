#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class IClippedSurface$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "IClippedSurface`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<TClipper> */
				template <typename T = void* /*GENERICTYPE*/> T GetClippers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClippers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
