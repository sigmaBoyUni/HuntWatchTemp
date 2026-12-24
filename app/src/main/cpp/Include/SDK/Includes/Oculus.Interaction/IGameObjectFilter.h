#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IGameObjectFilter
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IGameObjectFilter", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Filter(BNM::IL2CPP::Il2CppObject* gameObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Filter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
			}
			
		};
	}
}
