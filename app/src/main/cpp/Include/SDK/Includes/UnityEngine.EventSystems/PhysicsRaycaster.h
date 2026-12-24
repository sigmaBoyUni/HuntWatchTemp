#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class PhysicsRaycaster : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "PhysicsRaycaster", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kNoEventMaskSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNoEventMaskSet");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kNoEventMaskSet(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kNoEventMaskSet");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_LastMaxRayIntersections() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastMaxRayIntersections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_LastMaxRayIntersections(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastMaxRayIntersections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RaycastHit[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Hits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Hits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RaycastHit[] */
			void set_m_Hits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Hits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Camera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventCamera() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventCamera", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_depth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_depth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_finalEventMask() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_finalEventMask", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeRayAndDistance(BNM::IL2CPP::Il2CppObject* eventData, BNM::IL2CPP::Il2CppObject* ray, BNM::IL2CPP::Il2CppObject* eventDisplayIndex, BNM::IL2CPP::Il2CppObject* distanceToClipPlane) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeRayAndDistance", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, ray, eventDisplayIndex, distanceToClipPlane);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
			}
			
		};
	}
}
