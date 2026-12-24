#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FeatureConfigBase$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FeatureConfigBase`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateActiveMode */
				template <typename T = int> T _mode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FeatureStateActiveMode */
				void set__mode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TFeature */
				template <typename T = void*> T _feature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_feature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TFeature */
				void set__feature(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_feature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _state() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__state(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FeatureStateActiveMode */
				template <typename T = int> T get_Mode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Mode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Mode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: TFeature */
				template <typename T = void*> T get_Feature() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Feature", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Feature(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Feature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_State() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_State", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_State(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_State", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
