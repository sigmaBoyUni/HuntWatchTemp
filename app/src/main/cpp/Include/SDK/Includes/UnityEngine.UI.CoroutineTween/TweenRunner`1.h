#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		namespace CoroutineTween {
			class TweenRunner$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UI.CoroutineTween", "TweenRunner`1", BNM::Image("UnityEngine.UI.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.MonoBehaviour */
				template <typename T = BNM::UnityEngine::MonoBehaviour*> T m_CoroutineContainer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CoroutineContainer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MonoBehaviour */
				void set_m_CoroutineContainer(BNM::UnityEngine::MonoBehaviour* value) {
					static BNM::Field<BNM::UnityEngine::MonoBehaviour*> __bnm__field__ = StaticClass().GetField("m_CoroutineContainer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Tween() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tween");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.IEnumerator */
				void set_m_Tween(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Tween");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Start(void* tweenInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 1);
					return __bnm__method__(tweenInfo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Init(BNM::UnityEngine::MonoBehaviour* coroutineContainer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coroutineContainer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartTween(void* info) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTween", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopTween() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopTween", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
