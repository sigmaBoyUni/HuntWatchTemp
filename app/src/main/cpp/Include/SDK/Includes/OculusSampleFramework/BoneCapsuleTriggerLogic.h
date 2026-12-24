#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class BoneCapsuleTriggerLogic : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "BoneCapsuleTriggerLogic", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OculusSampleFramework.InteractableToolTags */
		template <typename T = int> T ToolTags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ToolTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableToolTags */
		void set_ToolTags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ToolTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.ColliderZone> */
		template <typename T = void* /*GENERICTYPE*/> T CollidersTouchingUs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CollidersTouchingUs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<OculusSampleFramework.ColliderZone> */
		void set_CollidersTouchingUs(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CollidersTouchingUs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.ColliderZone> */
		template <typename T = void* /*GENERICTYPE*/> T _elementsToCleanUp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_elementsToCleanUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.ColliderZone> */
		void set__elementsToCleanUp(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_elementsToCleanUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		template <typename T = void> T OnTriggerEnter(BNM::IL2CPP::Il2CppObject* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerEnter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTriggerExit(BNM::IL2CPP::Il2CppObject* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerExit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CleanUpDeadColliders() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUpDeadColliders", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
