#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class ObjectPullProvider : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "ObjectPullProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _speed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_speed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__speed(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_speed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _deadZone() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deadZone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__deadZone(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_deadZone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Speed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Speed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Speed(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Speed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_DeadZone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeadZone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DeadZone(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DeadZone", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMovement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMovement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
