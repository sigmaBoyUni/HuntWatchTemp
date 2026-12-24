#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class Interactable : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "Interactable", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OculusSampleFramework.ColliderZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _proximityZoneCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_proximityZoneCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.ColliderZone */
		void set__proximityZoneCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_proximityZoneCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.ColliderZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _contactZoneCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contactZoneCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.ColliderZone */
		void set__contactZoneCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_contactZoneCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.ColliderZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _actionZoneCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_actionZoneCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.ColliderZone */
		void set__actionZoneCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_actionZoneCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.Interactable/InteractableStateArgsEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InteractableStateChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InteractableStateChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.Interactable/InteractableStateArgsEvent */
		void set_InteractableStateChanged(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InteractableStateChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<OculusSampleFramework.ColliderZoneArgs> */
		template <typename T = void* /*GENERICTYPE*/> T ProximityZoneEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProximityZoneEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<OculusSampleFramework.ColliderZoneArgs> */
		void set_ProximityZoneEvent(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ProximityZoneEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<OculusSampleFramework.ColliderZoneArgs> */
		template <typename T = void* /*GENERICTYPE*/> T ContactZoneEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContactZoneEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<OculusSampleFramework.ColliderZoneArgs> */
		void set_ContactZoneEvent(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ContactZoneEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<OculusSampleFramework.ColliderZoneArgs> */
		template <typename T = void* /*GENERICTYPE*/> T ActionZoneEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActionZoneEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<OculusSampleFramework.ColliderZoneArgs> */
		void set_ActionZoneEvent(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ActionZoneEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OculusSampleFramework.ColliderZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ProximityCollider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProximityCollider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OculusSampleFramework.ColliderZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ContactCollider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContactCollider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OculusSampleFramework.ColliderZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ActionCollider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActionCollider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ValidToolTagsMask() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidToolTagsMask", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_ProximityZoneEvent(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ProximityZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_ProximityZoneEvent(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ProximityZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_ContactZoneEvent(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ContactZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_ContactZoneEvent(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ContactZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_ActionZoneEvent(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ActionZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_ActionZoneEvent(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ActionZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnProximityZoneEvent(BNM::IL2CPP::Il2CppObject* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnProximityZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnContactZoneEvent(BNM::IL2CPP::Il2CppObject* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnContactZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnActionZoneEvent(BNM::IL2CPP::Il2CppObject* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActionZoneEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCollisionDepth(BNM::IL2CPP::Il2CppObject* interactableTool, int oldCollisionDepth, int newCollisionDepth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCollisionDepth", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableTool, oldCollisionDepth, newCollisionDepth);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
