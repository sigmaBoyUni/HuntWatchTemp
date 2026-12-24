#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class RayTool : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "RayTool", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T MINIMUM_RAY_CAST_DISTANCE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MINIMUM_RAY_CAST_DISTANCE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_MINIMUM_RAY_CAST_DISTANCE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MINIMUM_RAY_CAST_DISTANCE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T COLLIDER_RADIUS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLLIDER_RADIUS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_COLLIDER_RADIUS(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("COLLIDER_RADIUS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NUM_MAX_PRIMARY_HITS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_MAX_PRIMARY_HITS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NUM_MAX_PRIMARY_HITS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_MAX_PRIMARY_HITS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NUM_MAX_SECONDARY_HITS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_MAX_SECONDARY_HITS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NUM_MAX_SECONDARY_HITS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_MAX_SECONDARY_HITS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NUM_COLLIDERS_TO_TEST() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_COLLIDERS_TO_TEST");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NUM_COLLIDERS_TO_TEST(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_COLLIDERS_TO_TEST");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.RayToolView */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _rayToolView() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rayToolView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.RayToolView */
		void set__rayToolView(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rayToolView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _coneAngleDegrees() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_coneAngleDegrees");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__coneAngleDegrees(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_coneAngleDegrees");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _farFieldMaxDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_farFieldMaxDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__farFieldMaxDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_farFieldMaxDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.PinchStateModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _pinchStateModule() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pinchStateModule");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.PinchStateModule */
		void set__pinchStateModule(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pinchStateModule");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.Interactable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _focusedInteractable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_focusedInteractable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.Interactable */
		void set__focusedInteractable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_focusedInteractable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _collidersOverlapped() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_collidersOverlapped");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set__collidersOverlapped(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_collidersOverlapped");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.Interactable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _currInteractableCastedAgainst() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currInteractableCastedAgainst");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.Interactable */
		void set__currInteractableCastedAgainst(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currInteractableCastedAgainst");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _coneAngleReleaseDegrees() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_coneAngleReleaseDegrees");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__coneAngleReleaseDegrees(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_coneAngleReleaseDegrees");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _primaryHits() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_primaryHits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit[] */
		void set__primaryHits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_primaryHits");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _secondaryOverlapResults() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_secondaryOverlapResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set__secondaryOverlapResults(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_secondaryOverlapResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _initialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__initialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetRayCastOrigin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayCastOrigin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OculusSampleFramework.InteractableCollisionInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetNextIntersectingObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextIntersectingObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasRayReleasedInteractable(BNM::IL2CPP::Il2CppObject* focusedInteractable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasRayReleasedInteractable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focusedInteractable);
		}
		/* @brief Orig Type: OculusSampleFramework.Interactable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindTargetInteractable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTargetInteractable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OculusSampleFramework.Interactable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindPrimaryRaycastHit(BNM::Structures::Unity::Vector3 rayOrigin, BNM::Structures::Unity::Vector3 rayDirection) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindPrimaryRaycastHit", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rayOrigin, rayDirection);
		}
		/* @brief Orig Type: OculusSampleFramework.Interactable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FindInteractableViaConeTest(BNM::Structures::Unity::Vector3 rayOrigin, BNM::Structures::Unity::Vector3 rayDirection) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInteractableViaConeTest", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rayOrigin, rayDirection);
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
		
	};
}
