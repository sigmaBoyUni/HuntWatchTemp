#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class RVOQuadtree : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "RVOQuadtree", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T LeafSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeafSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_LeafSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LeafSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T maxRadius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_maxRadius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.RVOQuadtree/Node[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nodes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOQuadtree/Node[] */
			void set_nodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T filledNodes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("filledNodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_filledNodes(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("filledNodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T bounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_bounds(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("bounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetBounds(BNM::Structures::Unity::Rect r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBounds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetNodeIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Insert(BNM::IL2CPP::Il2CppObject* agent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](agent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateSpeeds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateSpeeds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Query(BNM::Structures::Unity::Vector2 p, float speed, float timeHorizon, float agentRadius, BNM::IL2CPP::Il2CppObject* agent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Query", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, speed, timeHorizon, agentRadius, agent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DebugDraw() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugDraw", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DebugDrawRec(int i, BNM::Structures::Unity::Rect r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugDrawRec", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, r);
			}
			
		};
	}
}
