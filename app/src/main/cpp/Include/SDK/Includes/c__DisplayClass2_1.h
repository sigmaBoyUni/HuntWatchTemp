#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass2_1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass2_1", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Terrain */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T t() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("t");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Terrain */
		void set_t(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("t");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TerrainUtils.TerrainUtility/<>c__DisplayClass2_0 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CS$$$8__locals1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TerrainUtils.TerrainUtility/<>c__DisplayClass2_0 */
		void set_CS$$$8__locals1(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CS$$$8__locals1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CollectTerrainsb__0(BNM::IL2CPP::Il2CppObject* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CollectTerrains>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		
	};
}
