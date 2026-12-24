#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass50_1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass50_1", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T direction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("direction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_direction(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("direction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RecastGraph/<>c__DisplayClass50_0 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CS$$$8__locals1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastGraph/<>c__DisplayClass50_0 */
		void set_CS$$$8__locals1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScanAllTilesb__2(BNM::IL2CPP::Il2CppObject* tile, int threadIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ScanAllTiles>b__2", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tile, threadIndex);
		}
		
	};
}
