#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InteractorRootTransformOverride : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InteractorRootTransformOverride", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Queue`1<OVRVirtualKeyboard/InteractorRootTransformOverride/InteractorRootOverrideData> */
		template <typename T = void* /*GENERICTYPE*/> T applyQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("applyQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<OVRVirtualKeyboard/InteractorRootTransformOverride/InteractorRootOverrideData> */
		void set_applyQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("applyQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Queue`1<OVRVirtualKeyboard/InteractorRootTransformOverride/InteractorRootOverrideData> */
		template <typename T = void* /*GENERICTYPE*/> T revertQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("revertQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<OVRVirtualKeyboard/InteractorRootTransformOverride/InteractorRootOverrideData> */
		void set_revertQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("revertQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Enqueue(BNM::IL2CPP::Il2CppObject* interactorRootTransform, BNM::IL2CPP::Il2CppObject* interactorRootPose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enqueue", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorRootTransform, interactorRootPose);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateApply(BNM::UnityEngine::MonoBehaviour* coroutineRunner) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateApply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](coroutineRunner);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RevertInteractorOverrides() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RevertInteractorOverrides", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ApplyOverride(BNM::IL2CPP::Il2CppObject* interactorOverride) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyOverride", 1);
			return __bnm__method__(interactorOverride);
		}
		
	};
}
