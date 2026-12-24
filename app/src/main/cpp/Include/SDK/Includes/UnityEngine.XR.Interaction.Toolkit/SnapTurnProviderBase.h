#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class SnapTurnProviderBase : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "SnapTurnProviderBase", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableTurnLeftRight() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableTurnLeftRight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableTurnLeftRight(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableTurnLeftRight");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableTurnAround() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableTurnAround");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableTurnAround(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableTurnAround");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_DelayTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DelayTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_DelayTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DelayTime");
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
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_DelayStartTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DelayStartTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_DelayStartTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DelayStartTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableTurnLeftRight() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableTurnLeftRight", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableTurnLeftRight(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableTurnLeftRight", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableTurnAround() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableTurnAround", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableTurnAround(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableTurnAround", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_delayTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delayTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_delayTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delayTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T ReadInput() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInput", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetTurnAmount(BNM::Structures::Unity::Vector2 input) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTurnAmount", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StartTurn(float amount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTurn", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amount);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FakeStartTurn(bool isLeft) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FakeStartTurn", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isLeft);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FakeStartTurnAround() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FakeStartTurnAround", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
