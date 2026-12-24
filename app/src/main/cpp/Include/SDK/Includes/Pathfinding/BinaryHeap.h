#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class BinaryHeap : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "BinaryHeap", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T numberOfItems() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberOfItems");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_numberOfItems(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numberOfItems");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T growthFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("growthFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_growthFactor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("growthFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T D() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("D");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_D(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("D");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SortGScores() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SortGScores");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_SortGScores(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SortGScores");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T NotInHeap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotInHeap");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt16 */
		static void set_NotInHeap(BNM::Types::ushort value) {
			static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("NotInHeap");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.BinaryHeap/Tuple[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T heap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.BinaryHeap/Tuple[] */
		void set_heap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("heap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isEmpty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isEmpty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RoundUpToNextMultipleMod1(int v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundUpToNextMultipleMod1", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.PathNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNode(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetF(int i, BNM::Types::uint f) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetF", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, f);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Expand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Expand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DecreaseKey(BNM::IL2CPP::Il2CppObject* node, BNM::Types::ushort index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecreaseKey", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, index);
		}
		/* @brief Orig Type: Pathfinding.PathNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Remove() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Validate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rebuild() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
