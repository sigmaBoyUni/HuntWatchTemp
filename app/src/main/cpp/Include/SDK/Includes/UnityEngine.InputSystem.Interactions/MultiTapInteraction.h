#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Interactions {
			class MultiTapInteraction : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Interactions", "MultiTapInteraction", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T tapTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tapTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_tapTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tapTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T tapDelay() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tapDelay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_tapDelay(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tapDelay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T tapCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tapCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_tapCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tapCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T pressPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pressPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_pressPoint(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("pressPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Interactions.MultiTapInteraction/TapPhase */
				template <typename T = int> T m_CurrentTapPhase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTapPhase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Interactions.MultiTapInteraction/TapPhase */
				void set_m_CurrentTapPhase(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentTapPhase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CurrentTapCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTapCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CurrentTapCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentTapCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T m_CurrentTapStartTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTapStartTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_m_CurrentTapStartTime(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_CurrentTapStartTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T m_LastTapReleaseTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastTapReleaseTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_m_LastTapReleaseTime(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_LastTapReleaseTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_tapTimeOrDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tapTimeOrDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_tapDelayOrDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tapDelayOrDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_pressPointOrDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressPointOrDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_releasePointOrDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_releasePointOrDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Process(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
