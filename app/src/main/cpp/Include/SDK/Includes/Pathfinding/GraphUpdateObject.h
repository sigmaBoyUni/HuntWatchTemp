#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GraphUpdateObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphUpdateObject", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T bounds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Bounds */
		void set_bounds(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updatePhysics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updatePhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updatePhysics(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updatePhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T resetPenaltyOnPhysics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetPenaltyOnPhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_resetPenaltyOnPhysics(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resetPenaltyOnPhysics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updateErosion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateErosion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updateErosion(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updateErosion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T nnConstraint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nnConstraint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NNConstraint */
		void set_nnConstraint(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nnConstraint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T addPenalty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addPenalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_addPenalty(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("addPenalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T modifyWalkability() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modifyWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_modifyWalkability(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("modifyWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T setWalkability() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_setWalkability(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("setWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T modifyTag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modifyTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_modifyTag(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("modifyTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T setTag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_setTag(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("setTag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T trackChangedNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackChangedNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_trackChangedNodes(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trackChangedNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T changedNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("changedNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		void set_changedNodes(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("changedNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.UInt32> */
		template <typename T = void* /*GENERICTYPE*/> T backupData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("backupData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.UInt32> */
		void set_backupData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("backupData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Int3> */
		template <typename T = void* /*GENERICTYPE*/> T backupPositionData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("backupPositionData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Int3> */
		void set_backupPositionData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("backupPositionData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphUpdateShape */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T shape() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shape");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphUpdateShape */
		void set_shape(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("shape");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T internalStage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internalStage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_internalStage(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("internalStage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STAGE_CREATED() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STAGE_CREATED");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STAGE_CREATED(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STAGE_CREATED");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STAGE_PENDING() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STAGE_PENDING");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STAGE_PENDING(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STAGE_PENDING");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STAGE_ABORTED() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STAGE_ABORTED");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STAGE_ABORTED(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STAGE_ABORTED");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STAGE_APPLIED() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STAGE_APPLIED");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STAGE_APPLIED(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STAGE_APPLIED");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_requiresFloodFill(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_requiresFloodFill", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.GraphUpdateStage */
		template <typename T = int> T get_stage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stage", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WillUpdateNode(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WillUpdateNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RevertFromBackup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RevertFromBackup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		
	};
}
