#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass3_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass3_0", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T groupID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("groupID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_groupID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("groupID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CreateFromPlacementb__0(BNM::IL2CPP::Il2CppObject* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<CreateFromPlacement>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		
	};
}
