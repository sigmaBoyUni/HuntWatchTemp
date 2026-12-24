#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Samples {
				class PoseCaptureCountdown : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Samples", "PoseCaptureCountdown", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _timerStart() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timerStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set__timerStart(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timerStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _timerSecondTick() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timerSecondTick");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set__timerSecondTick(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timerSecondTick");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _timeUp() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeUp");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set__timeUp(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timeUp");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: TMPro.TextMeshProUGUI */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _countdownText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_countdownText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: TMPro.TextMeshProUGUI */
					void set__countdownText(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_countdownText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _poseText() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_poseText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__poseText(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_poseText");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T duration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("duration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_duration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("duration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Renderer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _renderer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Renderer */
					void set__renderer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renderer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Color */
					template <typename T = BNM::Structures::Unity::Color> T _resetColor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resetColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Color */
					void set__resetColor(BNM::Structures::Unity::Color value) {
						static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_resetColor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _timer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__timer(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_timer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Restart() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Restart", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
