#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class ObstacleVertex : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "ObstacleVertex", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ignore() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ignore");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ignore(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ignore");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T position() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("position");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_position(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("position");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T dir() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dir");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_dir(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("dir");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
			template <typename T = int> T layer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOLayer */
			void set_layer(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.ObstacleVertex */
			template <typename T = Pathfinding::RVO::ObstacleVertex*> T next() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.ObstacleVertex */
			void set_next(Pathfinding::RVO::ObstacleVertex* value) {
				static BNM::Field<Pathfinding::RVO::ObstacleVertex*> __bnm__field__ = StaticClass().GetField("next");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.ObstacleVertex */
			template <typename T = Pathfinding::RVO::ObstacleVertex*> T prev() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.ObstacleVertex */
			void set_prev(Pathfinding::RVO::ObstacleVertex* value) {
				static BNM::Field<Pathfinding::RVO::ObstacleVertex*> __bnm__field__ = StaticClass().GetField("prev");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
