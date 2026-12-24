#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class RectTransformUtility : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RectTransformUtility", BNM::Image("UnityEngine.UIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Corners() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Corners");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		static void set_s_Corners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Corners");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T PixelAdjustPoint(BNM::Structures::Unity::Vector2 point, BNM::IL2CPP::Il2CppObject* elementTransform, BNM::IL2CPP::Il2CppObject* canvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PixelAdjustPoint", 3);
			return __bnm__method__(point, elementTransform, canvas);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T PixelAdjustRect(BNM::IL2CPP::Il2CppObject* rectTransform, BNM::IL2CPP::Il2CppObject* canvas) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PixelAdjustRect", 2);
			return __bnm__method__(rectTransform, canvas);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PointInRectangle(BNM::Structures::Unity::Vector2 screenPoint, BNM::IL2CPP::Il2CppObject* rect, BNM::IL2CPP::Il2CppObject* cam, BNM::Structures::Unity::Vector4 offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointInRectangle", 4);
			return __bnm__method__(screenPoint, rect, cam, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RectangleContainsScreenPoint(BNM::IL2CPP::Il2CppObject* rect, BNM::Structures::Unity::Vector2 screenPoint, BNM::IL2CPP::Il2CppObject* cam) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectangleContainsScreenPoint", 3);
			return __bnm__method__(rect, screenPoint, cam);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RectangleContainsScreenPoint_1(BNM::IL2CPP::Il2CppObject* rect, BNM::Structures::Unity::Vector2 screenPoint, BNM::IL2CPP::Il2CppObject* cam, BNM::Structures::Unity::Vector4 offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectangleContainsScreenPoint", 4);
			return __bnm__method__(rect, screenPoint, cam, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ScreenPointToWorldPointInRectangle(BNM::IL2CPP::Il2CppObject* rect, BNM::Structures::Unity::Vector2 screenPoint, BNM::IL2CPP::Il2CppObject* cam, BNM::IL2CPP::Il2CppObject** worldPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenPointToWorldPointInRectangle", 4);
			return __bnm__method__(rect, screenPoint, cam, worldPoint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ScreenPointToLocalPointInRectangle(BNM::IL2CPP::Il2CppObject* rect, BNM::Structures::Unity::Vector2 screenPoint, BNM::IL2CPP::Il2CppObject* cam, BNM::IL2CPP::Il2CppObject** localPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenPointToLocalPointInRectangle", 4);
			return __bnm__method__(rect, screenPoint, cam, localPoint);
		}
		/* @brief Orig Type: UnityEngine.Ray */
		template <typename T = BNM::Structures::Unity::Ray> static T ScreenPointToRay(BNM::IL2CPP::Il2CppObject* cam, BNM::Structures::Unity::Vector2 screenPos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenPointToRay", 2);
			return __bnm__method__(cam, screenPos);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T WorldToScreenPoint(BNM::IL2CPP::Il2CppObject* cam, BNM::Structures::Unity::Vector3 worldPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WorldToScreenPoint", 2);
			return __bnm__method__(cam, worldPoint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FlipLayoutOnAxis(BNM::IL2CPP::Il2CppObject* rect, int axis, bool keepPositioning, bool recursive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlipLayoutOnAxis", 4);
			return __bnm__method__(rect, axis, keepPositioning, recursive);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FlipLayoutAxes(BNM::IL2CPP::Il2CppObject* rect, bool keepPositioning, bool recursive) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlipLayoutAxes", 3);
			return __bnm__method__(rect, keepPositioning, recursive);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T GetTransposed(BNM::Structures::Unity::Vector2 input) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransposed", 1);
			return __bnm__method__(input);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PixelAdjustPoint_Injected(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* elementTransform, BNM::IL2CPP::Il2CppObject* canvas, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::RectTransformUtility::PixelAdjustPoint_Injected");
			return (T)__bnm__method__(point, elementTransform, canvas, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PixelAdjustRect_Injected(BNM::IL2CPP::Il2CppObject* rectTransform, BNM::IL2CPP::Il2CppObject* canvas, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::RectTransformUtility::PixelAdjustRect_Injected");
			return (T)__bnm__method__(rectTransform, canvas, ret);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PointInRectangle_Injected(BNM::IL2CPP::Il2CppObject* screenPoint, BNM::IL2CPP::Il2CppObject* rect, BNM::IL2CPP::Il2CppObject* cam, BNM::IL2CPP::Il2CppObject* offset) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::RectTransformUtility::PointInRectangle_Injected");
			return (T)__bnm__method__(screenPoint, rect, cam, offset);
		}
		
	};
}
