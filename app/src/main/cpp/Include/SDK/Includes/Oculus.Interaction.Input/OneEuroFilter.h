#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class OneEuroFilter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "OneEuroFilter", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T _DEFAULT_FREQUENCY_HZ() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_DEFAULT_FREQUENCY_HZ");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set__DEFAULT_FREQUENCY_HZ(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_DEFAULT_FREQUENCY_HZ");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $Value$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Value$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$Value$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$Value$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _properties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_properties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilterPropertyBlock */
				void set__properties(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_properties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isFirstUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isFirstUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isFirstUpdate(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isFirstUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilter/LowPassFilter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _xfilt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_xfilt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilter/LowPassFilter */
				void set__xfilt(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_xfilt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.OneEuroFilter/LowPassFilter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _dxfilt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dxfilt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.OneEuroFilter/LowPassFilter */
				void set__dxfilt(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dxfilt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Value(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetProperties(BNM::IL2CPP::Il2CppObject* properties) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperties", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Step(float newValue, float deltaTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Step", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue, deltaTime);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetAlpha(float rate, float cutoff) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAlpha", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rate, cutoff);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateFloat() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFloat", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Vector2> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateVector2() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVector2", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateVector3() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVector3", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Vector4> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateVector4() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVector4", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<UnityEngine.Quaternion> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateQuaternion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateQuaternion", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Oculus_Interaction_Input_IOneEuroFilterSystem_Single_SetProperties(BNM::IL2CPP::Il2CppObject* properties) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Input.IOneEuroFilter<System.Single>.SetProperties", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties);
				}
				
			};
		}
	}
}
