#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUIClip : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUIClip", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T get_visibleRect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visibleRect", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Push(BNM::Structures::Unity::Rect screenRect, BNM::Structures::Unity::Vector2 scrollOffset, BNM::Structures::Unity::Vector2 renderOffset, bool resetOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_Push", 4);
			return __bnm__method__(screenRect, scrollOffset, renderOffset, resetOffset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Pop() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIClip::Internal_Pop");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Internal_GetCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIClip::Internal_GetCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T UnclipToWindow_Vector2(BNM::Structures::Unity::Vector2 pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnclipToWindow_Vector2", 1);
			return __bnm__method__(pos);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMatrix", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetMatrix(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMatrix", 1);
			return __bnm__method__(m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_PushParentClip(BNM::IL2CPP::Il2CppObject* objectTransform, BNM::Structures::Unity::Rect clipRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_PushParentClip", 2);
			return __bnm__method__(objectTransform, clipRect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_PushParentClip_1(BNM::IL2CPP::Il2CppObject* renderTransform, BNM::IL2CPP::Il2CppObject* inputTransform, BNM::Structures::Unity::Rect clipRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_PushParentClip", 3);
			return __bnm__method__(renderTransform, inputTransform, clipRect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_PopParentClip() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIClip::Internal_PopParentClip");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Push(BNM::Structures::Unity::Rect screenRect, BNM::Structures::Unity::Vector2 scrollOffset, BNM::Structures::Unity::Vector2 renderOffset, bool resetOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Push", 4);
			return __bnm__method__(screenRect, scrollOffset, renderOffset, resetOffset);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T UnclipToWindow(BNM::Structures::Unity::Vector2 pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnclipToWindow", 1);
			return __bnm__method__(pos);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_visibleRect_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUIClip::get_visibleRect_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Push_Injected(BNM::IL2CPP::Il2CppObject* screenRect, BNM::IL2CPP::Il2CppObject* scrollOffset, BNM::IL2CPP::Il2CppObject* renderOffset, bool resetOffset) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::GUIClip::Internal_Push_Injected");
			return (T)__bnm__method__(screenRect, scrollOffset, renderOffset, resetOffset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnclipToWindow_Vector2_Injected(BNM::IL2CPP::Il2CppObject* pos, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUIClip::UnclipToWindow_Vector2_Injected");
			return (T)__bnm__method__(pos, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetMatrix_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::GUIClip::GetMatrix_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetMatrix_Injected(BNM::IL2CPP::Il2CppObject* m) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIClip::SetMatrix_Injected");
			return (T)__bnm__method__(m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_PushParentClip_Injected(BNM::IL2CPP::Il2CppObject* renderTransform, BNM::IL2CPP::Il2CppObject* inputTransform, BNM::IL2CPP::Il2CppObject* clipRect) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIClip::Internal_PushParentClip_Injected");
			return (T)__bnm__method__(renderTransform, inputTransform, clipRect);
		}
		
	};
}
