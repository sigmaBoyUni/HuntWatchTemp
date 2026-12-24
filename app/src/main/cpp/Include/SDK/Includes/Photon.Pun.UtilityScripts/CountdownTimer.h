#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class CountdownTimer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "CountdownTimer", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T CountdownStartTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CountdownStartTime");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_CountdownStartTime(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CountdownStartTime");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Countdown() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Countdown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_Countdown(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Countdown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isTimerRunning() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isTimerRunning");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isTimerRunning(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isTimerRunning");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T startTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_startTime(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("startTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UI.Text */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Text() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Text");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.Text */
				void set_Text(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Text");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.CountdownTimer/CountdownTimerHasExpired */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T OnCountdownTimerHasExpired() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnCountdownTimerHasExpired");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.CountdownTimer/CountdownTimerHasExpired */
				static void set_OnCountdownTimerHasExpired(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnCountdownTimerHasExpired");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_OnCountdownTimerHasExpired(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnCountdownTimerHasExpired", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_OnCountdownTimerHasExpired(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnCountdownTimerHasExpired", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTimerRuns() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTimerRuns", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnTimerEnds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTimerEnds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRoomPropertiesUpdate(BNM::IL2CPP::Il2CppObject* propertiesThatChanged) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRoomPropertiesUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesThatChanged);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T TimeRemaining() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeRemaining", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetStartTime(BNM::IL2CPP::Il2CppObject** startTimestamp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetStartTime", 1);
					return __bnm__method__(startTimestamp);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetStartTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStartTime", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
