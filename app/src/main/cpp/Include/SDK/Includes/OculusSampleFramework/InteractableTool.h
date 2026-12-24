#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class InteractableTool : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "InteractableTool", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.InteractableCollisionInfo> */
		template <typename T = void* /*GENERICTYPE*/> T _currentIntersectingObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentIntersectingObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.InteractableCollisionInfo> */
		void set__currentIntersectingObjects(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_currentIntersectingObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.Interactable> */
		template <typename T = void* /*GENERICTYPE*/> T _addedInteractables() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_addedInteractables");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.Interactable> */
		void set__addedInteractables(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_addedInteractables");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.Interactable> */
		template <typename T = void* /*GENERICTYPE*/> T _removedInteractables() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_removedInteractables");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.Interactable> */
		void set__removedInteractables(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_removedInteractables");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.Interactable> */
		template <typename T = void* /*GENERICTYPE*/> T _remainingInteractables() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_remainingInteractables");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.Interactable> */
		void set__remainingInteractables(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_remainingInteractables");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OculusSampleFramework.Interactable,OculusSampleFramework.InteractableCollisionInfo> */
		template <typename T = void* /*GENERICTYPE*/> T _currInteractableToCollisionInfos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currInteractableToCollisionInfos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OculusSampleFramework.Interactable,OculusSampleFramework.InteractableCollisionInfo> */
		void set__currInteractableToCollisionInfos(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_currInteractableToCollisionInfos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OculusSampleFramework.Interactable,OculusSampleFramework.InteractableCollisionInfo> */
		template <typename T = void* /*GENERICTYPE*/> T _prevInteractableToCollisionInfos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_prevInteractableToCollisionInfos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OculusSampleFramework.Interactable,OculusSampleFramework.InteractableCollisionInfo> */
		void set__prevInteractableToCollisionInfos(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_prevInteractableToCollisionInfos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsRightHandedTool$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsRightHandedTool$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsRightHandedTool$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsRightHandedTool$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T $Velocity$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Velocity$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_$Velocity$(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$Velocity$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T $InteractionPosition$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InteractionPosition$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_$InteractionPosition$(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$InteractionPosition$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ToolTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsRightHandedTool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRightHandedTool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsRightHandedTool(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRightHandedTool", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableToolTags */
		template <typename T = int> T get_ToolTags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolTags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OculusSampleFramework.ToolInputState */
		template <typename T = int> T get_ToolInputState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolInputState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsFarFieldTool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFarFieldTool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_Velocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Velocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Velocity(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Velocity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_InteractionPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractionPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_InteractionPosition(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InteractionPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EnableState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EnableState(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.InteractableCollisionInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetCurrentIntersectingObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentIntersectingObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.InteractableCollisionInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetNextIntersectingObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextIntersectingObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FocusOnInteractable(BNM::IL2CPP::Il2CppObject* focusedInteractable, BNM::IL2CPP::Il2CppObject* colliderZone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FocusOnInteractable", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusedInteractable, colliderZone);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeFocus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeFocus", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.KeyValuePair`2<OculusSampleFramework.Interactable,OculusSampleFramework.InteractableCollisionInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetFirstCurrentCollisionInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstCurrentCollisionInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearAllCurrentCollisionInfos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAllCurrentCollisionInfos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCurrentCollisionsBasedOnDepth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCurrentCollisionsBasedOnDepth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateLatestCollisionData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLatestCollisionData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
