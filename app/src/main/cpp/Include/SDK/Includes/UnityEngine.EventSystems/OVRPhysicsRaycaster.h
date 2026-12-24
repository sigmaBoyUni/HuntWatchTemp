#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class OVRPhysicsRaycaster : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "OVRPhysicsRaycaster", BNM::Image("Oculus.VR.dll"));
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
			template <typename T = int> T sortOrder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sortOrder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_sortOrder(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sortOrder");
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
			template <typename T = int> T get_sortOrderPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sortOrderPriority", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Spherecast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList, float radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Spherecast", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList, radius);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetScreenPos(BNM::Structures::Unity::Vector3 worldPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScreenPos", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPosition);
			}
			
		};
	}
}
