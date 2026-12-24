#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class ILocomotionEventBroadcaster
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "ILocomotionEventBroadcaster", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenLocomotionPerformed(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenLocomotionPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenLocomotionPerformed(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenLocomotionPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
