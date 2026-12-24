#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace BuiltInTimer {
				class TimerController : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.BuiltInTimer", "TimerController", BNM::Image("Meta.Voice.Samples.BuiltInTimer.dll"));
					}
					
					/* @brief Orig Type: System.Double */
					template <typename T = double> T _time() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_time");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Double */
					void set__time(double value) {
						static BNM::Field<double> __bnm__field__ = StaticClass().GetField("_time");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _timerExist() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timerExist");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__timerExist(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_timerExist");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _timerRunning() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timerRunning");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__timerRunning(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_timerRunning");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Text */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T logText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Text */
					void set_logText(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T timesUpSounds() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timesUpSounds");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip[] */
					void set_timesUpSounds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("timesUpSounds");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Log(BNM::Structures::Mono::String* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnElapsedTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnElapsedTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DeleteTimer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteTimer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CreateTimer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* entityValues) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTimer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entityValues);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetTimerIntent() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimerIntent", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PauseTimer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PauseTimer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResumeTimer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResumeTimer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SubtractTimeTimer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* entityValues) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubtractTimeTimer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entityValues);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddTimeToTimer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* entityValues) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTimeToTimer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entityValues);
					}
					/* @brief Orig Type: System.Double */
					template <typename T = double> T GetRemainingTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemainingTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetFormattedTimeFromSeconds() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormattedTimeFromSeconds", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ParseTime(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* entityValues, BNM::IL2CPP::Il2CppObject** time) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseTime", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entityValues, time);
					}
					
				};
			}
		}
	}
}
