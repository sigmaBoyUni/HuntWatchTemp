#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DebugExtension

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DebugExtension", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugPoint(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color color, float scale, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugPoint", 5);
			return __bnm__method__(position, color, scale, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugPoint_1(BNM::Structures::Unity::Vector3 position, float scale, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugPoint", 4);
			return __bnm__method__(position, scale, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugBounds(BNM::IL2CPP::Il2CppObject* bounds, BNM::Structures::Unity::Color color, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugBounds", 4);
			return __bnm__method__(bounds, color, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugBounds_1(BNM::IL2CPP::Il2CppObject* bounds, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugBounds", 3);
			return __bnm__method__(bounds, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugLocalCube(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector3 size, BNM::Structures::Unity::Color color, BNM::Structures::Unity::Vector3 center, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugLocalCube", 6);
			return __bnm__method__(transform, size, color, center, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugLocalCube_1(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector3 size, BNM::Structures::Unity::Vector3 center, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugLocalCube", 5);
			return __bnm__method__(transform, size, center, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugLocalCube_2(BNM::IL2CPP::Il2CppObject* space, BNM::Structures::Unity::Vector3 size, BNM::Structures::Unity::Color color, BNM::Structures::Unity::Vector3 center, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugLocalCube", 6);
			return __bnm__method__(space, size, color, center, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugLocalCube_3(BNM::IL2CPP::Il2CppObject* space, BNM::Structures::Unity::Vector3 size, BNM::Structures::Unity::Vector3 center, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugLocalCube", 5);
			return __bnm__method__(space, size, center, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCircle(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 up, BNM::Structures::Unity::Color color, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCircle", 6);
			return __bnm__method__(position, up, color, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCircle_1(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color color, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCircle", 5);
			return __bnm__method__(position, color, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCircle_2(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 up, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCircle", 5);
			return __bnm__method__(position, up, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCircle_3(BNM::Structures::Unity::Vector3 position, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCircle", 4);
			return __bnm__method__(position, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugWireSphere(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color color, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugWireSphere", 5);
			return __bnm__method__(position, color, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugWireSphere_1(BNM::Structures::Unity::Vector3 position, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugWireSphere", 4);
			return __bnm__method__(position, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCylinder(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Color color, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCylinder", 6);
			return __bnm__method__(start, end, color, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCylinder_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCylinder", 5);
			return __bnm__method__(start, end, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCone(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Unity::Color color, float angle, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCone", 6);
			return __bnm__method__(position, direction, color, angle, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCone_1(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 direction, float angle, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCone", 5);
			return __bnm__method__(position, direction, angle, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCone_2(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color color, float angle, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCone", 5);
			return __bnm__method__(position, color, angle, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCone_3(BNM::Structures::Unity::Vector3 position, float angle, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCone", 4);
			return __bnm__method__(position, angle, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugArrow(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Unity::Color color, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugArrow", 5);
			return __bnm__method__(position, direction, color, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugArrow_1(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 direction, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugArrow", 4);
			return __bnm__method__(position, direction, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCapsule(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Color color, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCapsule", 6);
			return __bnm__method__(start, end, color, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DebugCapsule_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, float radius, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugCapsule", 5);
			return __bnm__method__(start, end, radius, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawPoint(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color color, float scale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawPoint", 3);
			return __bnm__method__(position, color, scale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawPoint_1(BNM::Structures::Unity::Vector3 position, float scale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawPoint", 2);
			return __bnm__method__(position, scale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawBounds(BNM::IL2CPP::Il2CppObject* bounds, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawBounds", 2);
			return __bnm__method__(bounds, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawBounds_1(BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawBounds", 1);
			return __bnm__method__(bounds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLocalCube(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector3 size, BNM::Structures::Unity::Color color, BNM::Structures::Unity::Vector3 center) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLocalCube", 4);
			return __bnm__method__(transform, size, color, center);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLocalCube_1(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector3 size, BNM::Structures::Unity::Vector3 center) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLocalCube", 3);
			return __bnm__method__(transform, size, center);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLocalCube_2(BNM::IL2CPP::Il2CppObject* space, BNM::Structures::Unity::Vector3 size, BNM::Structures::Unity::Color color, BNM::Structures::Unity::Vector3 center) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLocalCube", 4);
			return __bnm__method__(space, size, color, center);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLocalCube_3(BNM::IL2CPP::Il2CppObject* space, BNM::Structures::Unity::Vector3 size, BNM::Structures::Unity::Vector3 center) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLocalCube", 3);
			return __bnm__method__(space, size, center);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCircle(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 up, BNM::Structures::Unity::Color color, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCircle", 4);
			return __bnm__method__(position, up, color, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCircle_1(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color color, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCircle", 3);
			return __bnm__method__(position, color, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCircle_2(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 up, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCircle", 3);
			return __bnm__method__(position, up, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCircle_3(BNM::Structures::Unity::Vector3 position, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCircle", 2);
			return __bnm__method__(position, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCylinder(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Color color, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCylinder", 4);
			return __bnm__method__(start, end, color, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCylinder_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCylinder", 3);
			return __bnm__method__(start, end, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCone(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Unity::Color color, float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCone", 4);
			return __bnm__method__(position, direction, color, angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCone_1(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 direction, float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCone", 3);
			return __bnm__method__(position, direction, angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCone_2(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color color, float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCone", 3);
			return __bnm__method__(position, color, angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCone_3(BNM::Structures::Unity::Vector3 position, float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCone", 2);
			return __bnm__method__(position, angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawArrow(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawArrow", 3);
			return __bnm__method__(position, direction, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawArrow_1(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawArrow", 2);
			return __bnm__method__(position, direction);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCapsule(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Color color, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCapsule", 4);
			return __bnm__method__(start, end, color, radius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawCapsule_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, float radius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCapsule", 3);
			return __bnm__method__(start, end, radius);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T MethodsOfObject(BNM::IL2CPP::Il2CppObject* obj, bool includeInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MethodsOfObject", 2);
			return __bnm__method__(obj, includeInfo);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T MethodsOfType(BNM::MonoType* type, bool includeInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MethodsOfType", 2);
			return __bnm__method__(type, includeInfo);
		}
		
	};
}
