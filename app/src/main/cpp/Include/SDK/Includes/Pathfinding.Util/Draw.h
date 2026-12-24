#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class Draw : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "Draw", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Util.Draw */
			template <typename T = Pathfinding::Util::Draw*> static T Debug() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Debug");
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.Draw */
			static void set_Debug(Pathfinding::Util::Draw* value) {
				static BNM::Field<Pathfinding::Util::Draw*> __bnm__field__ = StaticClass().GetField("Debug");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Util.Draw */
			template <typename T = Pathfinding::Util::Draw*> static T Gizmos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Gizmos");
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Util.Draw */
			static void set_Gizmos(Pathfinding::Util::Draw* value) {
				static BNM::Field<Pathfinding::Util::Draw*> __bnm__field__ = StaticClass().GetField("Gizmos");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T gizmos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gizmos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_gizmos(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("gizmos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T matrix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_matrix(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("matrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetColor(BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Polyline(void* /*GENERICTYPE*/ points, BNM::Structures::Unity::Color color, bool cycle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Polyline", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](points, color, cycle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Line(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Line", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CircleXZ(BNM::Structures::Unity::Vector3 center, float radius, BNM::Structures::Unity::Color color, float startAngle, float endAngle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CircleXZ", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](center, radius, color, startAngle, endAngle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cylinder(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Vector3 up, float height, float radius, BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cylinder", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, up, height, radius, color);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CrossXZ(BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Color color, float size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrossXZ", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, color, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Bezier(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Color color) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bezier", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, color);
			}
			
		};
	}
}
