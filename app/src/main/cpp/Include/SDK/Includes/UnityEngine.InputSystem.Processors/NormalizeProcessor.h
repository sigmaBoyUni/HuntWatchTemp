#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Processors {
			class NormalizeProcessor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Processors", "NormalizeProcessor", BNM::Image("Unity.InputSystem.dll"));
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
				template <typename T = float> T zero() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("zero");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_zero(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("zero");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Process(float $value, BNM::IL2CPP::Il2CppObject* control) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, control);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Normalize(float $value, float min, float max, float zero) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Normalize", 4);
					return __bnm__method__($value, min, max, zero);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Denormalize(float $value, float min, float max, float zero) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Denormalize", 4);
					return __bnm__method__($value, min, max, zero);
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
