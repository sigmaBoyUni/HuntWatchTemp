#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace UI {
			class TrackedDeviceRaycaster : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.UI", "TrackedDeviceRaycaster", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.UI.TrackedDeviceRaycaster/RaycastHitData> */
				template <typename T = void* /*GENERICTYPE*/> T m_RaycastResultsCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastResultsCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.UI.TrackedDeviceRaycaster/RaycastHitData> */
				void set_m_RaycastResultsCache(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RaycastResultsCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.UI.TrackedDeviceRaycaster> */
				template <typename T = void* /*GENERICTYPE*/> static T s_Instances() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instances");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InlinedArray`1<UnityEngine.InputSystem.UI.TrackedDeviceRaycaster> */
				static void set_s_Instances(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Instances");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.UI.TrackedDeviceRaycaster/RaycastHitData> */
				template <typename T = void* /*GENERICTYPE*/> static T s_SortedGraphics() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SortedGraphics");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.UI.TrackedDeviceRaycaster/RaycastHitData> */
				static void set_s_SortedGraphics(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SortedGraphics");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IgnoreReversedGraphics() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreReversedGraphics");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IgnoreReversedGraphics(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreReversedGraphics");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_CheckFor2DOcclusion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CheckFor2DOcclusion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_CheckFor2DOcclusion(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CheckFor2DOcclusion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_CheckFor3DOcclusion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CheckFor3DOcclusion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_CheckFor3DOcclusion(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CheckFor3DOcclusion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_MaxDistance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_MaxDistance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxDistance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.LayerMask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlockingMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockingMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.LayerMask */
				void set_m_BlockingMask(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlockingMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Canvas */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Canvas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Canvas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Canvas */
				void set_m_Canvas(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Canvas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Camera */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventCamera() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventCamera", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.LayerMask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_blockingMask() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blockingMask", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_blockingMask(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blockingMask", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_checkFor3DOcclusion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_checkFor3DOcclusion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_checkFor3DOcclusion(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_checkFor3DOcclusion", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_checkFor2DOcclusion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_checkFor2DOcclusion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_checkFor2DOcclusion(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_checkFor2DOcclusion", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ignoreReversedGraphics() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreReversedGraphics", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ignoreReversedGraphics(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ignoreReversedGraphics", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_maxDistance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxDistance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_maxDistance(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxDistance", 1);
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
				template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PerformRaycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformRaycast", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SortedRaycastGraphics(BNM::IL2CPP::Il2CppObject* canvas, BNM::Structures::Unity::Ray ray, void* /*GENERICTYPE*/ results) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortedRaycastGraphics", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas, ray, results);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RayIntersectsRectTransform(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** worldPosition, BNM::IL2CPP::Il2CppObject** distance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RayIntersectsRectTransform", 4);
					return __bnm__method__(transform, ray, worldPosition, distance);
				}
				/* @brief Orig Type: UnityEngine.Canvas */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_canvas() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvas", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
