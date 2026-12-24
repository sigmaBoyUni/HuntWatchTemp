#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			namespace Recorder {
				class TimerUIControl : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.HandGrab.Recorder", "TimerUIControl", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
					}
					
					/* @brief Orig Type: TMPro.TextMeshProUGUI */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _timerLabel() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timerLabel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: TMPro.TextMeshProUGUI */
					void set__timerLabel(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_timerLabel");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _delaySeconds() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_delaySeconds");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__delaySeconds(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_delaySeconds");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _maxSeconds() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxSeconds");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__maxSeconds(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxSeconds");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Button */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _moreButton() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_moreButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Button */
					void set__moreButton(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_moreButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.UI.Button */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _lessButton() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lessButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Button */
					void set__lessButton(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lessButton");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_DelaySeconds() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DelaySeconds", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_DelaySeconds(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DelaySeconds", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T IncreaseTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncreaseTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DecreaseTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecreaseTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateDisplay(int seconds) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDisplay", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seconds);
					}
					
				};
			}
		}
	}
}
