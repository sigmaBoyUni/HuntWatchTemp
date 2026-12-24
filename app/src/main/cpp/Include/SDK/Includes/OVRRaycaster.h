#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRRaycaster : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRRaycaster", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T pointer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_pointer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pointer");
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
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRRaycaster/RaycastHit> */
		template <typename T = void* /*GENERICTYPE*/> T m_RaycastResults() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRRaycaster/RaycastHit> */
		void set_m_RaycastResults(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RaycastResults");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRRaycaster/RaycastHit> */
		template <typename T = void* /*GENERICTYPE*/> static T s_SortedGraphics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SortedGraphics");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRRaycaster/RaycastHit> */
		static void set_s_SortedGraphics(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SortedGraphics");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Canvas */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_canvas() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvas", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventCamera() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventCamera", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_sortOrderPriority() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sortOrderPriority", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList, BNM::Structures::Unity::Ray ray, bool checkForBlocking) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList, ray, checkForBlocking);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Raycast_1(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RaycastPointer(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastPointer", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GraphicRaycast(BNM::IL2CPP::Il2CppObject* canvas, BNM::Structures::Unity::Ray ray, void* /*GENERICTYPE*/ results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicRaycast", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas, ray, results);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T GetScreenPosition(BNM::IL2CPP::Il2CppObject* raycastResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScreenPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastResult);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RayIntersectsRectTransform(BNM::IL2CPP::Il2CppObject* rectTransform, BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** worldPos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RayIntersectsRectTransform", 3);
			return __bnm__method__(rectTransform, ray, worldPos);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsFocussed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFocussed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPointerEnter(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerEnter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
		}
		
	};
}
