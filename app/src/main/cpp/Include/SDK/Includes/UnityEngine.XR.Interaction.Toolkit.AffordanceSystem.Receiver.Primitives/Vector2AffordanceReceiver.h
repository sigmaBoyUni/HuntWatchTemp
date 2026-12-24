#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						namespace Primitives {
							class Vector2AffordanceReceiver : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Primitives", "Vector2AffordanceReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.Vector2AffordanceThemeDatumProperty */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AffordanceThemeDatum() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AffordanceThemeDatum");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.Vector2AffordanceThemeDatumProperty */
								void set_m_AffordanceThemeDatum(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AffordanceThemeDatum");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: Unity.XR.CoreUtils.Vector2UnityEvent */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ValueUpdated() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValueUpdated");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: Unity.XR.CoreUtils.Vector2UnityEvent */
								void set_m_ValueUpdated(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ValueUpdated");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<Unity.Mathematics.float2> */
								template <typename T = void* /*GENERICTYPE*/> T $affordanceValue$() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$affordanceValue$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<Unity.Mathematics.float2> */
								void set_$affordanceValue$(void* /*GENERICTYPE*/ value) {
									static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$affordanceValue$");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Primitives.Vector2AffordanceThemeDatumProperty */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_affordanceThemeDatum() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_affordanceThemeDatum", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_affordanceThemeDatum(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_affordanceThemeDatum", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: Unity.XR.CoreUtils.Vector2UnityEvent */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_valueUpdated() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueUpdated", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_valueUpdated(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_valueUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.BaseAffordanceTheme`1<Unity.Mathematics.float2> */
								template <typename T = void* /*GENERICTYPE*/> T get_defaultAffordanceTheme() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultAffordanceTheme", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<Unity.Mathematics.float2> */
								template <typename T = void* /*GENERICTYPE*/> T get_affordanceValue() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_affordanceValue", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: Unity.Jobs.JobHandle */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T ScheduleTweenJob(BNM::IL2CPP::Il2CppObject* jobData) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleTweenJob", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jobData);
								}
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.BaseAffordanceTheme`1<Unity.Mathematics.float2> */
								template <typename T = void* /*GENERICTYPE*/> T GenerateNewAffordanceThemeInstance() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateNewAffordanceThemeInstance", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnAffordanceValueUpdated(BNM::IL2CPP::Il2CppObject* newValue) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceValueUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
