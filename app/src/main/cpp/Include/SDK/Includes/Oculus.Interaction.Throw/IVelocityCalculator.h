#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Throw {
			class IVelocityCalculator
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Throw", "IVelocityCalculator", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_UpdateFrequency() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UpdateFrequency", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenThrowVelocitiesChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenThrowVelocitiesChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenThrowVelocitiesChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenThrowVelocitiesChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenNewSampleAvailable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenNewSampleAvailable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenNewSampleAvailable(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenNewSampleAvailable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Throw.ReleaseVelocityInformation */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateThrowVelocity(BNM::IL2CPP::Il2CppObject* objectThrown) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateThrowVelocity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectThrown);
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Throw.ReleaseVelocityInformation> */
				template <typename T = void* /*GENERICTYPE*/> T LastThrowVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastThrowVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetUpdateFrequency(float frequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUpdateFrequency", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frequency);
				}
				
			};
		}
	}
}
