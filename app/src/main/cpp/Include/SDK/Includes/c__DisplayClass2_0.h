#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass2_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass2_0", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T onlyAutoConnectedTerrains() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onlyAutoConnectedTerrains");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_onlyAutoConnectedTerrains(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("onlyAutoConnectedTerrains");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
