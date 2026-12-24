#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class GorillaSnapTurn : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "GorillaSnapTurn", BNM::Image("Assembly-CSharp.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2>[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_Vec2UsageList() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Vec2UsageList");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2>[] */
					static void set_m_Vec2UsageList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Vec2UsageList");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.GorillaSnapTurn/InputAxes */
					template <typename T = int> T m_TurnUsage() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TurnUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.GorillaSnapTurn/InputAxes */
					void set_m_TurnUsage(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TurnUsage");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRController> */
					template <typename T = void* /*GENERICTYPE*/> T m_Controllers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Controllers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRController> */
					void set_m_Controllers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Controllers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TurnAmount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TurnAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TurnAmount(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TurnAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_DebounceTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DebounceTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_DebounceTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DebounceTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_DeadZone() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeadZone");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_DeadZone(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DeadZone");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_CurrentTurnAmount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTurnAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_CurrentTurnAmount(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CurrentTurnAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TimeStarted() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeStarted");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TimeStarted(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TimeStarted");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AxisReset() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AxisReset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AxisReset(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AxisReset");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T turnSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("turnSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_turnSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("turnSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.Boolean> */
					template <typename T = void* /*GENERICTYPE*/> T m_ControllersWereActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControllersWereActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<System.Boolean> */
					void set_m_ControllersWereActive(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ControllersWereActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.GorillaSnapTurn/InputAxes */
					template <typename T = int> T get_turnUsage() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_turnUsage", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_turnUsage(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_turnUsage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRController> */
					template <typename T = void* /*GENERICTYPE*/> T get_controllers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controllers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_controllers(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controllers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_turnAmount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_turnAmount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_turnAmount(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_turnAmount", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_debounceTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_debounceTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_debounceTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_debounceTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_deadZone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deadZone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_deadZone(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deadZone", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EnsureControllerDataListSize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureControllerDataListSize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FakeStartTurn(bool isLeft) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FakeStartTurn", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isLeft);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StartTurn(float amount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTurn", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amount);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ChangeTurnMode(BNM::Structures::Mono::String* turnMode, int turnSpeedFactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeTurnMode", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turnMode, turnSpeedFactor);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T ConvertedTurnFactor(float newTurnSpeed) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertedTurnFactor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTurnSpeed);
					}
					
				};
			}
		}
	}
}
