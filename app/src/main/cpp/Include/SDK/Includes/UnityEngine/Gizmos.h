#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Gizmos : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Gizmos", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawRay(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRay", 2);
			return __bnm__method__(from, direction);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLine(BNM::Structures::Unity::Vector3 from, BNM::Structures::Unity::Vector3 to) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLine", 2);
			return __bnm__method__(from, to);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawWireSphere(BNM::Structures::Unity::Vector3 center, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawWireSphere", 2);
			return __bnm__method__(center, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawSphere(BNM::Structures::Unity::Vector3 center, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawSphere", 2);
			return __bnm__method__(center, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawWireCube(BNM::Structures::Unity::Vector3 center, BNM::Structures::Unity::Vector3 size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawWireCube", 2);
			return __bnm__method__(center, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCube(BNM::Structures::Unity::Vector3 center, BNM::Structures::Unity::Vector3 size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCube", 2);
			return __bnm__method__(center, size);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T get_color() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_color", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_color(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_color", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_matrix(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matrix", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLine_Injected(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Gizmos::DrawLine_Injected");
			return (T)__bnm__method__(from, to);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawWireSphere_Injected(BNM::IL2CPP::Il2CppObject* center, float radius) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Gizmos::DrawWireSphere_Injected");
			return (T)__bnm__method__(center, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawSphere_Injected(BNM::IL2CPP::Il2CppObject* center, float radius) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Gizmos::DrawSphere_Injected");
			return (T)__bnm__method__(center, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawWireCube_Injected(BNM::IL2CPP::Il2CppObject* center, BNM::IL2CPP::Il2CppObject* size) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Gizmos::DrawWireCube_Injected");
			return (T)__bnm__method__(center, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCube_Injected(BNM::IL2CPP::Il2CppObject* center, BNM::IL2CPP::Il2CppObject* size) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Gizmos::DrawCube_Injected");
			return (T)__bnm__method__(center, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_color_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Gizmos::get_color_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_color_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Gizmos::set_color_Injected");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_matrix_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Gizmos::set_matrix_Injected");
			return (T)__bnm__method__($value);
		}
		
	};
}
