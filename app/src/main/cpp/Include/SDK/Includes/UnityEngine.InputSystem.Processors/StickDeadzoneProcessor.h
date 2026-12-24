#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Processors {
			class StickDeadzoneProcessor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Processors", "StickDeadzoneProcessor", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T min() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("min");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_min(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("min");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T max() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("max");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_max(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("max");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_minOrDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minOrDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_maxOrDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxOrDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector2 */
				template <typename T = BNM::Structures::Unity::Vector2> T Process(BNM::Structures::Unity::Vector2 $value, BNM::IL2CPP::Il2CppObject* control) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, control);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetDeadZoneAdjustedValue(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeadZoneAdjustedValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
