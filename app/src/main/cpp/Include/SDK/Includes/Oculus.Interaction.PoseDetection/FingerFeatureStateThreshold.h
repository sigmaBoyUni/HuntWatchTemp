#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FingerFeatureStateThreshold : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FingerFeatureStateThreshold", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _thresholdMidpoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thresholdMidpoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__thresholdMidpoint(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_thresholdMidpoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _thresholdWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thresholdWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__thresholdWidth(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_thresholdWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _firstState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_firstState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__firstState(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_firstState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _secondState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_secondState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__secondState(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_secondState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ThresholdMidpoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThresholdMidpoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ThresholdWidth() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThresholdWidth", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ToFirstWhenBelow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToFirstWhenBelow", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ToSecondWhenAbove() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToSecondWhenAbove", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_FirstState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FirstState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SecondState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SecondState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
