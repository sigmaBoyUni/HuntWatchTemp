#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IEvent
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IEvent", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Data() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Data", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
