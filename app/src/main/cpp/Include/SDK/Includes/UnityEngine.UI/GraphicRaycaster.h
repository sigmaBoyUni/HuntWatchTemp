#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class GraphicRaycaster : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "GraphicRaycaster", BNM::Image("UnityEngine.UI.dll"));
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
			/* @brief Orig Type: UnityEngine.UI.GraphicRaycaster/BlockingObjects */
			template <typename T = int> T m_BlockingObjects() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockingObjects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.GraphicRaycaster/BlockingObjects */
			void set_m_BlockingObjects(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_BlockingObjects");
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
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Graphic> */
			template <typename T = void* /*GENERICTYPE*/> T m_RaycastResults() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastResults");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Graphic> */
			void set_m_RaycastResults(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RaycastResults");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Graphic> */
			template <typename T = void* /*GENERICTYPE*/> static T s_SortedGraphics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SortedGraphics");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.Graphic> */
			static void set_s_SortedGraphics(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SortedGraphics");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_sortOrderPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sortOrderPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_renderOrderPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderOrderPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: UnityEngine.UI.GraphicRaycaster/BlockingObjects */
			template <typename T = int> T get_blockingObjects() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_blockingObjects", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_blockingObjects(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_blockingObjects", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: UnityEngine.Canvas */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_canvas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
			}
			/* @brief Orig Type: UnityEngine.Camera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventCamera() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventCamera", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Raycast_1(BNM::IL2CPP::Il2CppObject* canvas, BNM::IL2CPP::Il2CppObject* eventCamera, BNM::Structures::Unity::Vector2 pointerPosition, void* /*GENERICTYPE*/ foundGraphics, void* /*GENERICTYPE*/ results) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 5);
				return __bnm__method__(canvas, eventCamera, pointerPosition, foundGraphics, results);
			}
			
		};
	}
}
