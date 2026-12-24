#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class ICopyFrom$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "ICopyFrom`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyFrom(void* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				
			};
		}
	}
}
