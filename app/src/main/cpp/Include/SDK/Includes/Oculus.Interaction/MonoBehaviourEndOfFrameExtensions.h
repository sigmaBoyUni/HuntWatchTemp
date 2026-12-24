#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class MonoBehaviourEndOfFrameExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "MonoBehaviourEndOfFrameExtensions", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.YieldInstruction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _endOfFrame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_endOfFrame");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.YieldInstruction */
			static void set__endOfFrame(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_endOfFrame");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.MonoBehaviour,UnityEngine.Coroutine> */
			template <typename T = void* /*GENERICTYPE*/> static T _routines() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_routines");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.MonoBehaviour,UnityEngine.Coroutine> */
			static void set__routines(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_routines");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterEndOfFrameCallback(BNM::UnityEngine::MonoBehaviour* monoBehaviour, BNM::IL2CPP::Il2CppObject* callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterEndOfFrameCallback", 2);
				return __bnm__method__(monoBehaviour, callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnregisterEndOfFrameCallback(BNM::UnityEngine::MonoBehaviour* monoBehaviour) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterEndOfFrameCallback", 1);
				return __bnm__method__(monoBehaviour);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EndOfFrameCoroutine(BNM::IL2CPP::Il2CppObject* callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndOfFrameCoroutine", 1);
				return __bnm__method__(callback);
			}
			
		};
	}
}
