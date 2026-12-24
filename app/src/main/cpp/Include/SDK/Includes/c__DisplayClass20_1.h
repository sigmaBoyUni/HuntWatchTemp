#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass20_1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass20_1", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T pivot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pivot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode */
		void set_pivot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pivot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T pivotIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pivotIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_pivotIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pivotIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.FloodPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T floodPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("floodPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.FloodPath */
		void set_floodPath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("floodPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.EuclideanEmbedding/<>c__DisplayClass20_0 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CS$$$8__locals1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.EuclideanEmbedding/<>c__DisplayClass20_0 */
		void set_CS$$$8__locals1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateCostsb__2(BNM::IL2CPP::Il2CppObject* _p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RecalculateCosts>b__2", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_p);
		}
		
	};
}
