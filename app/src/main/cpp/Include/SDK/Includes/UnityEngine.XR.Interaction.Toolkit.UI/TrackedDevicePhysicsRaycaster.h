#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class TrackedDevicePhysicsRaycaster : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "TrackedDevicePhysicsRaycaster", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T k_EverythingLayerMask() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_EverythingLayerMask");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						static void set_k_EverythingLayerMask(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_EverythingLayerMask");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.QueryTriggerInteraction */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastTriggerInteraction() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastTriggerInteraction");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.QueryTriggerInteraction */
						void set_m_RaycastTriggerInteraction(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastTriggerInteraction");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.LayerMask */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EventMask() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventMask");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.LayerMask */
						void set_m_EventMask(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EventMask");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T m_MaxRayIntersections() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxRayIntersections");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_m_MaxRayIntersections(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxRayIntersections");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Camera */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EventCamera() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventCamera");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Camera */
						void set_m_EventCamera(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EventCamera");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_HasWarnedEventCameraNull() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasWarnedEventCameraNull");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_HasWarnedEventCameraNull(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasWarnedEventCameraNull");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.RaycastHit[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_RaycastHits() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHits");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.RaycastHit[] */
						void set_m_RaycastHits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_RaycastHits");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.TrackedDevicePhysicsRaycaster/RaycastHitComparer */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastHitComparer() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastHitComparer");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.TrackedDevicePhysicsRaycaster/RaycastHitComparer */
						void set_m_RaycastHitComparer(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastHitComparer");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.TrackedDevicePhysicsRaycaster/RaycastHitArraySegment */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RaycastArrayWrapper() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastArrayWrapper");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.TrackedDevicePhysicsRaycaster/RaycastHitArraySegment */
						void set_m_RaycastArrayWrapper(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RaycastArrayWrapper");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.RaycastHit> */
						template <typename T = void* /*GENERICTYPE*/> T m_RaycastResultsCache() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastResultsCache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.RaycastHit> */
						void set_m_RaycastResultsCache(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RaycastResultsCache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.PhysicsScene */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LocalPhysicsScene() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalPhysicsScene");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.PhysicsScene */
						void set_m_LocalPhysicsScene(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LocalPhysicsScene");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.QueryTriggerInteraction */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_raycastTriggerInteraction() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_raycastTriggerInteraction", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_raycastTriggerInteraction(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_raycastTriggerInteraction", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.LayerMask */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventMask() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventMask", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_eventMask(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eventMask", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_maxRayIntersections() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxRayIntersections", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_maxRayIntersections(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxRayIntersections", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Camera */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventCamera() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventCamera", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetEventCamera(BNM::IL2CPP::Il2CppObject* newEventCamera) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEventCamera", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newEventCamera);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Awake() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T PerformRaycasts(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformRaycasts", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T PerformRaycast(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to, BNM::IL2CPP::Il2CppObject* layerMask, BNM::IL2CPP::Il2CppObject* currentEventCamera, void* /*GENERICTYPE*/ resultAppendList) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformRaycast", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, layerMask, currentEventCamera, resultAppendList);
						}
						
					};
				}
			}
		}
	}
}
