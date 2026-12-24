#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class ILocomotionEventHandler
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "ILocomotionEventHandler", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleLocomotionEvent(BNM::IL2CPP::Il2CppObject* locomotionEvent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleLocomotionEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionEvent);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenLocomotionEventHandled(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenLocomotionEventHandled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenLocomotionEventHandled(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenLocomotionEventHandled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
