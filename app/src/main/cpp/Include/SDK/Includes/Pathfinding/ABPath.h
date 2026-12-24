#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class ABPath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "ABPath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T startNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode */
		void set_startNode(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T endNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode */
		void set_endNode(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("endNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T originalStartPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalStartPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_originalStartPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("originalStartPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T originalEndPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalEndPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_originalEndPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("originalEndPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T startPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_startPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("startPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T endPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_endPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("endPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T startIntPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startIntPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Int3 */
		void set_startIntPoint(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startIntPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T calculatePartial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calculatePartial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_calculatePartial(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("calculatePartial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PathNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T partialBestTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("partialBestTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathNode */
		void set_partialBestTarget(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("partialBestTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T endNodeCosts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endNodeCosts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_endNodeCosts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("endNodeCosts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GridNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T gridSpecialCaseNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gridSpecialCaseNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GridNode */
		void set_gridSpecialCaseNode(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gridSpecialCaseNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T NNConstraintNone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NNConstraintNone");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NNConstraint */
		static void set_NNConstraintNone(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NNConstraintNone");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasEndPoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasEndPoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.ABPath */
		template <typename T = Pathfinding::ABPath*> static T Construct(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 3);
			return __bnm__method__(start, end, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Setup(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* callbackDelegate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, callbackDelegate);
		}
		/* @brief Orig Type: Pathfinding.ABPath */
		template <typename T = Pathfinding::ABPath*> static T FakePath(void* /*GENERICTYPE*/ vectorPath, void* /*GENERICTYPE*/ nodePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FakePath", 2);
			return __bnm__method__(vectorPath, nodePath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateStartEnd(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateStartEnd", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetConnectionSpecialCost(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::uint currentCost) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionSpecialCost", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, currentCost);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndPointGridGraphSpecialCase(BNM::IL2CPP::Il2CppObject* closestWalkableEndNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndPointGridGraphSpecialCase", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](closestWalkableEndNode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFlagOnSurroundingGridNodes(BNM::IL2CPP::Il2CppObject* gridNode, int flag, bool flagState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFlagOnSurroundingGridNodes", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gridNode, flag, flagState);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prepare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CompletePathIfStartIsValidTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompletePathIfStartIsValidTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CompletePartial(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompletePartial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CompleteWith(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteWith", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T DebugString(int logMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logMode);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetMovementVector(BNM::Structures::Unity::Vector3 point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMovementVector", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
		}
		
	};
}
