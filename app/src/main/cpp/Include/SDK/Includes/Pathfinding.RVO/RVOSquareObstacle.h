#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class RVOSquareObstacle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "RVOSquareObstacle", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T height() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_height(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("height");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_size(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T center() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("center");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_center(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("center");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_StaticObstacle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StaticObstacle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ExecuteInEditor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExecuteInEditor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_LocalCoordinates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalCoordinates", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Height() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Height", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AreGizmosDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreGizmosDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateObstacles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateObstacles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
