#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class InteractableRegistry : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "InteractableRegistry", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.Interactable> */
		template <typename T = void* /*GENERICTYPE*/> static T _interactables() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactables");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.Interactable> */
		static void set__interactables(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_interactables");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.Interactable> */
		template <typename T = void* /*GENERICTYPE*/> static T get_Interactables() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactables", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteractable", 1);
			return __bnm__method__(interactable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnregisterInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterInteractable", 1);
			return __bnm__method__(interactable);
		}
		
	};
}
